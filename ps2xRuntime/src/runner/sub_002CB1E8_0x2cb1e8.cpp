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

// Function: sub_002CB1E8
// Address: 0x2cb1e8 - 0x2cb290
void sub_002CB1E8_0x2cb1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB1E8_0x2cb1e8");
#endif

    switch (ctx->pc) {
        case 0x2cb21cu: goto label_2cb21c;
        case 0x2cb248u: goto label_2cb248;
        case 0x2cb280u: goto label_2cb280;
        default: break;
    }

    ctx->pc = 0x2cb1e8u;

    // 0x2cb1e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cb1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cb1ec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb1f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2cb1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cb1f8: 0x8c454340  lw          $a1, 0x4340($v0)
    ctx->pc = 0x2cb1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17216)));
    // 0x2cb1fc: 0x8c43435c  lw          $v1, 0x435C($v0)
    ctx->pc = 0x2cb1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17244)));
    // 0x2cb200: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB200u;
    {
        const bool branch_taken_0x2cb200 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x2CB204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB200u;
        // 0x2cb204: 0xac454344  sw          $a1, 0x4344($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17220), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb200) {
            ctx->pc = 0x2CB224u;
            goto label_2cb224;
        }
    }
    ctx->pc = 0x2CB208u;
    // 0x2cb208: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x2cb208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2cb20c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB20Cu;
    {
        const bool branch_taken_0x2cb20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB20Cu;
        // 0x2cb210: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb20c) {
            ctx->pc = 0x2CB228u;
            goto label_2cb228;
        }
    }
    ctx->pc = 0x2CB214u;
    // 0x2cb214: 0xc0b4066  jal         func_2D0198
    ctx->pc = 0x2CB214u;
    SET_GPR_U32(ctx, 31, 0x2CB21Cu);
    ctx->pc = 0x2D0198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0198u, 0x2CB214u, 0x2CB21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB21Cu;
label_2cb21c:
    // 0x2cb21c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2CB21Cu;
    {
        const bool branch_taken_0x2cb21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB21Cu;
        // 0x2cb220: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb21c) {
            ctx->pc = 0x2CB284u;
            goto label_2cb284;
        }
    }
    ctx->pc = 0x2CB224u;
label_2cb224:
    // 0x2cb224: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cb228:
    // 0x2cb228: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2cb228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cb22c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2cb22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cb230: 0x8c85434c  lw          $a1, 0x434C($a0)
    ctx->pc = 0x2cb230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17228)));
    // 0x2cb234: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB234u;
    {
        const bool branch_taken_0x2cb234 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2CB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB234u;
        // 0x2cb238: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb234) {
            ctx->pc = 0x2CB250u;
            goto label_2cb250;
        }
    }
    ctx->pc = 0x2CB23Cu;
    // 0x2cb23c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cb23cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cb240: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CB240u;
    SET_GPR_U32(ctx, 31, 0x2CB248u);
    ctx->pc = 0x2CB244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB240u;
    // 0x2cb244: 0x248466f8  addiu       $a0, $a0, 0x66F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CB240u, 0x2CB248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB248u;
label_2cb248:
    // 0x2cb248: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CB248u;
    {
        const bool branch_taken_0x2cb248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB248u;
        // 0x2cb24c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb248) {
            ctx->pc = 0x2CB284u;
            goto label_2cb284;
        }
    }
    ctx->pc = 0x2CB250u;
label_2cb250:
    // 0x2cb250: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CB250u;
    {
        const bool branch_taken_0x2cb250 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB250u;
        // 0x2cb254: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb250) {
            ctx->pc = 0x2CB284u;
            goto label_2cb284;
        }
    }
    ctx->pc = 0x2CB258u;
    // 0x2cb258: 0x8c834340  lw          $v1, 0x4340($a0)
    ctx->pc = 0x2cb258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17216)));
    // 0x2cb25c: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x2cb25cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2cb260: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB260u;
    {
        const bool branch_taken_0x2cb260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB260u;
        // 0x2cb264: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb260) {
            ctx->pc = 0x2CB284u;
            goto label_2cb284;
        }
    }
    ctx->pc = 0x2CB268u;
    // 0x2cb268: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2cb268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cb26c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB26Cu;
    {
        const bool branch_taken_0x2cb26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2CB270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB26Cu;
        // 0x2cb270: 0xac824340  sw          $v0, 0x4340($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 17216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb26c) {
            ctx->pc = 0x2CB284u;
            goto label_2cb284;
        }
    }
    ctx->pc = 0x2CB274u;
    // 0x2cb274: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cb274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cb278: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CB278u;
    SET_GPR_U32(ctx, 31, 0x2CB280u);
    ctx->pc = 0x2CB27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB278u;
    // 0x2cb27c: 0x24846708  addiu       $a0, $a0, 0x6708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CB278u, 0x2CB280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB280u;
label_2cb280:
    // 0x2cb280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cb280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cb284:
    // 0x2cb284: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB284u;
        // 0x2cb288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB28Cu;
    // 0x2cb28c: 0x0  nop
    ctx->pc = 0x2cb28cu;
    // NOP
}
