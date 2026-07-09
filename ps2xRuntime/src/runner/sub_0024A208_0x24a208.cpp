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

// Function: sub_0024A208
// Address: 0x24a208 - 0x24a270
void sub_0024A208_0x24a208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A208_0x24a208");
#endif

    switch (ctx->pc) {
        case 0x24a258u: goto label_24a258;
        default: break;
    }

    ctx->pc = 0x24a208u;

    // 0x24a208: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x24a208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x24a20c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a20cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a210: 0x8c624cf0  lw          $v0, 0x4CF0($v1)
    ctx->pc = 0x24a210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884CF0u));
    // 0x24a214: 0x24644cf0  addiu       $a0, $v1, 0x4CF0
    ctx->pc = 0x24a214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 19696));
    // 0x24a218: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24A218u;
    {
        const bool branch_taken_0x24a218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A218u;
        // 0x24a21c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a218) {
            ctx->pc = 0x24A260u;
            goto label_24a260;
        }
    }
    ctx->pc = 0x24A220u;
    // 0x24a220: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24a220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24a224: 0xac604cf0  sw          $zero, 0x4CF0($v1)
    ctx->pc = 0x24a224u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19696), GPR_U32(ctx, 0));
    // 0x24a228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24a228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24a22c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x24a22cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a230: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x24a230u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x24a234: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x24a234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a238: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x24a238u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x24a23c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24a23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24a240: 0x24a50aa8  addiu       $a1, $a1, 0xAA8
    ctx->pc = 0x24a240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2728));
    // 0x24a244: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a248: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x24a248u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a24c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24a24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A250u;
    SET_GPR_U32(ctx, 31, 0x24A258u);
    ctx->pc = 0x24A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A250u;
    // 0x24a254: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A250u, 0x24A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A258u;
label_24a258:
    // 0x24a258: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x24a258u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a25c: 0xa783e494  sh          $v1, -0x1B6C($gp)
    ctx->pc = 0x24a25cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960276), (uint16_t)GPR_U32(ctx, 3));
label_24a260:
    // 0x24a260: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a264: 0x3e00008  jr          $ra
    ctx->pc = 0x24A264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A264u;
        // 0x24a268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A26Cu;
    // 0x24a26c: 0x0  nop
    ctx->pc = 0x24a26cu;
    // NOP
}
