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

// Function: sub_004402B0
// Address: 0x4402b0 - 0x440378
void sub_004402B0_0x4402b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004402B0_0x4402b0");
#endif

    switch (ctx->pc) {
        case 0x4402ccu: goto label_4402cc;
        case 0x4402e0u: goto label_4402e0;
        case 0x4402f0u: goto label_4402f0;
        case 0x4402f8u: goto label_4402f8;
        case 0x440300u: goto label_440300;
        case 0x44031cu: goto label_44031c;
        case 0x440338u: goto label_440338;
        case 0x440340u: goto label_440340;
        case 0x440360u: goto label_440360;
        default: break;
    }

    ctx->pc = 0x4402b0u;

    // 0x4402b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4402b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4402b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4402b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4402b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4402b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4402bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4402bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4402c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4402c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4402c4: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x4402C4u;
    SET_GPR_U32(ctx, 31, 0x4402CCu);
    ctx->pc = 0x4402C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4402C4u;
    // 0x4402c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x4402C4u, 0x4402CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4402CCu;
label_4402cc:
    // 0x4402cc: 0x3c055042  lui         $a1, 0x5042
    ctx->pc = 0x4402ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20546 << 16));
    // 0x4402d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4402d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4402d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4402d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4402d8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x4402D8u;
    SET_GPR_U32(ctx, 31, 0x4402E0u);
    ctx->pc = 0x4402DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4402D8u;
    // 0x4402dc: 0x34a5504e  ori         $a1, $a1, 0x504E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x4402D8u, 0x4402E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4402E0u;
label_4402e0:
    // 0x4402e0: 0x3c054942  lui         $a1, 0x4942
    ctx->pc = 0x4402e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18754 << 16));
    // 0x4402e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4402e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4402e8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x4402E8u;
    SET_GPR_U32(ctx, 31, 0x4402F0u);
    ctx->pc = 0x4402ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4402E8u;
    // 0x4402ec: 0x34a5504e  ori         $a1, $a1, 0x504E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x4402E8u, 0x4402F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4402F0u;
label_4402f0:
    // 0x4402f0: 0xc1b87da  jal         func_6E1F68
    ctx->pc = 0x4402F0u;
    SET_GPR_U32(ctx, 31, 0x4402F8u);
    ctx->pc = 0x6E1F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1F68u, 0x4402F0u, 0x4402F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4402F8u;
label_4402f8:
    // 0x4402f8: 0xc1b87c8  jal         func_6E1F20
    ctx->pc = 0x4402F8u;
    SET_GPR_U32(ctx, 31, 0x440300u);
    ctx->pc = 0x4402FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4402F8u;
    // 0x4402fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1F20u, 0x4402F8u, 0x440300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440300u;
label_440300:
    // 0x440300: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x440300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440304: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440308: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x440308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x44030c: 0x24a5d9d0  addiu       $a1, $a1, -0x2630
    ctx->pc = 0x44030cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957520));
    // 0x440310: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x440310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x440314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440314u;
    SET_GPR_U32(ctx, 31, 0x44031Cu);
    ctx->pc = 0x440318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440314u;
    // 0x440318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440314u, 0x44031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44031Cu;
label_44031c:
    // 0x44031c: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x44031cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x440320: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x440320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x440324: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x440324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440328: 0x2409003b  addiu       $t1, $zero, 0x3B
    ctx->pc = 0x440328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x44032c: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x44032cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x440330: 0xc1a09ce  jal         func_682738
    ctx->pc = 0x440330u;
    SET_GPR_U32(ctx, 31, 0x440338u);
    ctx->pc = 0x440334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440330u;
    // 0x440334: 0x2406003b  addiu       $a2, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682738u, 0x440330u, 0x440338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440338u;
label_440338:
    // 0x440338: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x440338u;
    SET_GPR_U32(ctx, 31, 0x440340u);
    ctx->pc = 0x44033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440338u;
    // 0x44033c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x440338u, 0x440340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440340u;
label_440340:
    // 0x440340: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x440340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x440344: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x440344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x440348: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x440348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x44034c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x44034cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x440350: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x440350u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x440354: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x440354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440358: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x440358u;
    SET_GPR_U32(ctx, 31, 0x440360u);
    ctx->pc = 0x44035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440358u;
    // 0x44035c: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x440358u, 0x440360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440360u;
label_440360:
    // 0x440360: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x440360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x440364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x440364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44036c: 0x3e00008  jr          $ra
    ctx->pc = 0x44036Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44036Cu;
        // 0x440370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44036Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440374u;
    // 0x440374: 0x0  nop
    ctx->pc = 0x440374u;
    // NOP
}
