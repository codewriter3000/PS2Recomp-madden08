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

// Function: FUN_0043d130
// Address: 0x43d130 - 0x43d1c8
void FUN_0043d130_0x43d130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d130_0x43d130");
#endif

    switch (ctx->pc) {
        case 0x43d15cu: goto label_43d15c;
        case 0x43d170u: goto label_43d170;
        case 0x43d180u: goto label_43d180;
        case 0x43d194u: goto label_43d194;
        default: break;
    }

    ctx->pc = 0x43d130u;

    // 0x43d130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43d130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43d134: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d13c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x43d13cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43d140: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x43D140u;
    {
        const bool branch_taken_0x43d140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D140u;
        // 0x43d144: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d140) {
            ctx->pc = 0x43D1BCu;
            goto label_43d1bc;
        }
    }
    ctx->pc = 0x43D148u;
    // 0x43d148: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x43d148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43d14c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x43D14Cu;
    {
        const bool branch_taken_0x43d14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x43d14c) {
            ctx->pc = 0x43D178u;
            goto label_43d178;
        }
    }
    ctx->pc = 0x43D154u;
    // 0x43d154: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43D154u;
    SET_GPR_U32(ctx, 31, 0x43D15Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43D154u, 0x43D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D15Cu;
label_43d15c:
    // 0x43d15c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43d15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d160: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43d160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d164: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x43d164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d168: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x43D168u;
    SET_GPR_U32(ctx, 31, 0x43D170u);
    ctx->pc = 0x43D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D168u;
    // 0x43d16c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x43D168u, 0x43D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D170u;
label_43d170:
    // 0x43d170: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x43D170u;
    {
        const bool branch_taken_0x43d170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D170u;
        // 0x43d174: 0x8f820d94  lw          $v0, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d170) {
            ctx->pc = 0x43D198u;
            goto label_43d198;
        }
    }
    ctx->pc = 0x43D178u;
label_43d178:
    // 0x43d178: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43D178u;
    SET_GPR_U32(ctx, 31, 0x43D180u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43D178u, 0x43D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D180u;
label_43d180:
    // 0x43d180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43d180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d184: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43d184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43d188: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x43d188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43d18c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x43D18Cu;
    SET_GPR_U32(ctx, 31, 0x43D194u);
    ctx->pc = 0x43D190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D18Cu;
    // 0x43d190: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x43D18Cu, 0x43D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D194u;
label_43d194:
    // 0x43d194: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
label_43d198:
    // 0x43d198: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x43d198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x43d19c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x43d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x43d1a0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x43d1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x43d1a4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x43D1A4u;
    {
        const bool branch_taken_0x43d1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D1A4u;
        // 0x43d1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d1a4) {
            ctx->pc = 0x43D1C0u;
            goto label_43d1c0;
        }
    }
    ctx->pc = 0x43D1ACu;
    // 0x43d1ac: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d1b0: 0xac4000a0  sw          $zero, 0xA0($v0)
    ctx->pc = 0x43d1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 0));
    // 0x43d1b4: 0xac400094  sw          $zero, 0x94($v0)
    ctx->pc = 0x43d1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 0));
    // 0x43d1b8: 0xac400098  sw          $zero, 0x98($v0)
    ctx->pc = 0x43d1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 0));
label_43d1bc:
    // 0x43d1bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43d1c0:
    // 0x43d1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x43D1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D1C0u;
        // 0x43d1c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D1C8u;
}
