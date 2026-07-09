#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00492240
// Address: 0x492240 - 0x4922a0
void FUN_00492240_0x492240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00492240_0x492240");
#endif

    switch (ctx->pc) {
        case 0x49227cu: goto label_49227c;
        case 0x492294u: goto label_492294;
        default: break;
    }

    ctx->pc = 0x492240u;

    // 0x492240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x492240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x492244: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x492244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x492248: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x492248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49224c: 0x938289f8  lbu         $v0, -0x7608($gp)
    ctx->pc = 0x49224cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x492250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x492250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x492254: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x492254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x492258: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x492258u;
    {
        const bool branch_taken_0x492258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492258u;
        // 0x49225c: 0xa0654e28  sb          $a1, 0x4E28($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20008), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492258) {
            ctx->pc = 0x492294u;
            goto label_492294;
        }
    }
    ctx->pc = 0x492260u;
    // 0x492260: 0x938289f9  lbu         $v0, -0x7607($gp)
    ctx->pc = 0x492260u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937081)));
    // 0x492264: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x492264u;
    {
        const bool branch_taken_0x492264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x492264) {
            ctx->pc = 0x492284u;
            goto label_492284;
        }
    }
    ctx->pc = 0x49226Cu;
    // 0x49226c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x49226Cu;
    {
        const bool branch_taken_0x49226c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x492270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49226Cu;
        // 0x492270: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49226c) {
            ctx->pc = 0x492298u;
            goto label_492298;
        }
    }
    ctx->pc = 0x492274u;
    // 0x492274: 0xc12482a  jal         func_4920A8
    ctx->pc = 0x492274u;
    SET_GPR_U32(ctx, 31, 0x49227Cu);
    ctx->pc = 0x492278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492274u;
    // 0x492278: 0xa38089f9  sb          $zero, -0x7607($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937081), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4920A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4920A8u, 0x492274u, 0x49227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49227Cu;
label_49227c:
    // 0x49227c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49227Cu;
    {
        const bool branch_taken_0x49227c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49227Cu;
        // 0x492280: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49227c) {
            ctx->pc = 0x492298u;
            goto label_492298;
        }
    }
    ctx->pc = 0x492284u;
label_492284:
    // 0x492284: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x492284u;
    {
        const bool branch_taken_0x492284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x492288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492284u;
        // 0x492288: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492284) {
            ctx->pc = 0x492298u;
            goto label_492298;
        }
    }
    ctx->pc = 0x49228Cu;
    // 0x49228c: 0xc124836  jal         func_4920D8
    ctx->pc = 0x49228Cu;
    SET_GPR_U32(ctx, 31, 0x492294u);
    ctx->pc = 0x492290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49228Cu;
    // 0x492290: 0xa38589f9  sb          $a1, -0x7607($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937081), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4920D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4920D8u, 0x49228Cu, 0x492294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492294u;
label_492294:
    // 0x492294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x492294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_492298:
    // 0x492298: 0x3e00008  jr          $ra
    ctx->pc = 0x492298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492298u;
        // 0x49229c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4922A0u;
}
