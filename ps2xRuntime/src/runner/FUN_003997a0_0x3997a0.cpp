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

// Function: FUN_003997a0
// Address: 0x3997a0 - 0x399814
void FUN_003997a0_0x3997a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003997a0_0x3997a0");
#endif

    switch (ctx->pc) {
        case 0x3997a0u: goto label_3997a0;
        case 0x3997a4u: goto label_3997a4;
        case 0x3997a8u: goto label_3997a8;
        case 0x3997acu: goto label_3997ac;
        case 0x3997b0u: goto label_3997b0;
        case 0x3997b4u: goto label_3997b4;
        case 0x3997b8u: goto label_3997b8;
        case 0x3997bcu: goto label_3997bc;
        case 0x3997c0u: goto label_3997c0;
        case 0x3997c4u: goto label_3997c4;
        case 0x3997c8u: goto label_3997c8;
        case 0x3997ccu: goto label_3997cc;
        case 0x3997d0u: goto label_3997d0;
        case 0x3997d4u: goto label_3997d4;
        case 0x3997d8u: goto label_3997d8;
        case 0x3997dcu: goto label_3997dc;
        case 0x3997e0u: goto label_3997e0;
        case 0x3997e4u: goto label_3997e4;
        case 0x3997e8u: goto label_3997e8;
        case 0x3997ecu: goto label_3997ec;
        case 0x3997f0u: goto label_3997f0;
        case 0x3997f4u: goto label_3997f4;
        case 0x3997f8u: goto label_3997f8;
        case 0x3997fcu: goto label_3997fc;
        case 0x399800u: goto label_399800;
        case 0x399804u: goto label_399804;
        case 0x399808u: goto label_399808;
        case 0x39980cu: goto label_39980c;
        case 0x399810u: goto label_399810;
        default: break;
    }

    ctx->pc = 0x3997a0u;

label_3997a0:
    // 0x3997a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3997a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3997a4:
    // 0x3997a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3997a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3997a8:
    // 0x3997a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3997a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3997ac:
    // 0x3997ac: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3997b0:
    if (ctx->pc == 0x3997B0u) {
        ctx->pc = 0x3997B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997ACu;
        // 0x3997b0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997B4u;
        goto label_3997b4;
    }
    ctx->pc = 0x3997ACu;
    {
        const bool branch_taken_0x3997ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3997B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997ACu;
        // 0x3997b0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3997ac) {
            ctx->pc = 0x3997FCu;
            goto label_3997fc;
        }
    }
    ctx->pc = 0x3997B4u;
label_3997b4:
    // 0x3997b4: 0x8f9036f8  lw          $s0, 0x36F8($gp)
    ctx->pc = 0x3997b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
label_3997b8:
    // 0x3997b8: 0xc0e94d2  jal         func_3A5348
label_3997bc:
    if (ctx->pc == 0x3997BCu) {
        ctx->pc = 0x3997BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997B8u;
        // 0x3997bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997C0u;
        goto label_3997c0;
    }
    ctx->pc = 0x3997B8u;
    SET_GPR_U32(ctx, 31, 0x3997C0u);
    ctx->pc = 0x3997BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3997B8u;
    // 0x3997bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3997B8u, 0x3997C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3997C0u;
label_3997c0:
    // 0x3997c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3997c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3997c4:
    // 0x3997c4: 0xc0e6504  jal         func_399410
label_3997c8:
    if (ctx->pc == 0x3997C8u) {
        ctx->pc = 0x3997C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997C4u;
        // 0x3997c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997CCu;
        goto label_3997cc;
    }
    ctx->pc = 0x3997C4u;
    SET_GPR_U32(ctx, 31, 0x3997CCu);
    ctx->pc = 0x3997C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3997C4u;
    // 0x3997c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399410u, 0x3997C4u, 0x3997CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3997CCu;
label_3997cc:
    // 0x3997cc: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x3997ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3997d0:
    // 0x3997d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3997d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3997d4:
    // 0x3997d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3997d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3997d8:
    // 0x3997d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3997d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3997dc:
    // 0x3997dc: 0x40f809  jalr        $v0
label_3997e0:
    if (ctx->pc == 0x3997E0u) {
        ctx->pc = 0x3997E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997DCu;
        // 0x3997e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997E4u;
        goto label_3997e4;
    }
    ctx->pc = 0x3997DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3997E4u);
        ctx->pc = 0x3997E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997DCu;
        // 0x3997e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3997DCu, 0x3997E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3997E4u;
label_3997e4:
    // 0x3997e4: 0xc0e9520  jal         func_3A5480
label_3997e8:
    if (ctx->pc == 0x3997E8u) {
        ctx->pc = 0x3997E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997E4u;
        // 0x3997e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997ECu;
        goto label_3997ec;
    }
    ctx->pc = 0x3997E4u;
    SET_GPR_U32(ctx, 31, 0x3997ECu);
    ctx->pc = 0x3997E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3997E4u;
    // 0x3997e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3997E4u, 0x3997ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3997ECu;
label_3997ec:
    // 0x3997ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3997ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3997f0:
    // 0x3997f0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3997f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3997f4:
    // 0x3997f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3997f8:
    if (ctx->pc == 0x3997F8u) {
        ctx->pc = 0x3997F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997F4u;
        // 0x3997f8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997FCu;
        goto label_3997fc;
    }
    ctx->pc = 0x3997F4u;
    {
        const bool branch_taken_0x3997f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3997F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997F4u;
        // 0x3997f8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3997f4) {
            ctx->pc = 0x399804u;
            goto label_399804;
        }
    }
    ctx->pc = 0x3997FCu;
label_3997fc:
    // 0x3997fc: 0xc0e94f0  jal         func_3A53C0
label_399800:
    if (ctx->pc == 0x399800u) {
        ctx->pc = 0x399804u;
        goto label_399804;
    }
    ctx->pc = 0x3997FCu;
    SET_GPR_U32(ctx, 31, 0x399804u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3997FCu, 0x399804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399804u;
label_399804:
    // 0x399804: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_399808:
    // 0x399808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39980c:
    // 0x39980c: 0x3e00008  jr          $ra
label_399810:
    if (ctx->pc == 0x399810u) {
        ctx->pc = 0x399810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39980Cu;
        // 0x399810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399814u;
        goto label_fallthrough_0x39980c;
    }
    ctx->pc = 0x39980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39980Cu;
        // 0x399810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39980c:
    ctx->pc = 0x399814u;
}
