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

// Function: sub_006D5708
// Address: 0x6d5708 - 0x6d5840
void sub_006D5708_0x6d5708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5708_0x6d5708");
#endif

    switch (ctx->pc) {
        case 0x6d5754u: goto label_6d5754;
        case 0x6d575cu: goto label_6d575c;
        case 0x6d5780u: goto label_6d5780;
        case 0x6d578cu: goto label_6d578c;
        case 0x6d5794u: goto label_6d5794;
        case 0x6d57b0u: goto label_6d57b0;
        case 0x6d57e0u: goto label_6d57e0;
        case 0x6d57f8u: goto label_6d57f8;
        case 0x6d5804u: goto label_6d5804;
        case 0x6d580cu: goto label_6d580c;
        case 0x6d581cu: goto label_6d581c;
        default: break;
    }

    ctx->pc = 0x6d5708u;

    // 0x6d5708: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d5708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d570c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6d570cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6d5710: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6d5710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6d5714: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6d5714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d5718: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d5718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d571c: 0x249349f8  addiu       $s3, $a0, 0x49F8
    ctx->pc = 0x6d571cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 18936));
    // 0x6d5720: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d5720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d5724: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d5724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d5728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d5728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d572c: 0x9262005e  lbu         $v0, 0x5E($s3)
    ctx->pc = 0x6d572cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x934A56u));
    // 0x6d5730: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D5730u;
    {
        const bool branch_taken_0x6d5730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D5734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5730u;
        // 0x6d5734: 0x8c8549f8  lw          $a1, 0x49F8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 18936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5730) {
            ctx->pc = 0x6D574Cu;
            goto label_6d574c;
        }
    }
    ctx->pc = 0x6D5738u;
    // 0x6d5738: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x6d5738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x6d573c: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x6d573cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x6d5740: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6d5740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6d5744: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x6D5744u;
    {
        const bool branch_taken_0x6d5744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5744u;
        // 0x6d5748: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5744) {
            ctx->pc = 0x6D581Cu;
            goto label_6d581c;
        }
    }
    ctx->pc = 0x6D574Cu;
label_6d574c:
    // 0x6d574c: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D574Cu;
    SET_GPR_U32(ctx, 31, 0x6D5754u);
    ctx->pc = 0x6D5750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D574Cu;
    // 0x6d5750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D574Cu, 0x6D5754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5754u;
label_6d5754:
    // 0x6d5754: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5754u;
    SET_GPR_U32(ctx, 31, 0x6D575Cu);
    ctx->pc = 0x6D5758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5754u;
    // 0x6d5758: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5754u, 0x6D575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D575Cu;
label_6d575c:
    // 0x6d575c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d575cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d5760: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d5760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5764: 0x2610a508  addiu       $s0, $s0, -0x5AF8
    ctx->pc = 0x6d5764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944008));
    // 0x6d5768: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d5768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d576c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6d576cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6d5770: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d5770u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d5774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5778: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D5778u;
    SET_GPR_U32(ctx, 31, 0x6D5780u);
    ctx->pc = 0x6D577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5778u;
    // 0x6d577c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D5778u, 0x6D5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5780u;
label_6d5780:
    // 0x6d5780: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x6d5780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6d5784: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5784u;
    SET_GPR_U32(ctx, 31, 0x6D578Cu);
    ctx->pc = 0x6D5788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5784u;
    // 0x6d5788: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5784u, 0x6D578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D578Cu;
label_6d578c:
    // 0x6d578c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D578Cu;
    SET_GPR_U32(ctx, 31, 0x6D5794u);
    ctx->pc = 0x6D5790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D578Cu;
    // 0x6d5790: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D578Cu, 0x6D5794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5794u;
label_6d5794:
    // 0x6d5794: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6d5794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5798: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x6d5798u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6d579c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x6d579cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6d57a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d57a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d57a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d57a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d57a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D57A8u;
    SET_GPR_U32(ctx, 31, 0x6D57B0u);
    ctx->pc = 0x6D57ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D57A8u;
    // 0x6d57ac: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D57A8u, 0x6D57B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D57B0u;
label_6d57b0:
    // 0x6d57b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d57b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d57b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d57b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d57b8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6d57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6d57bc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6d57bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d57c0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6d57c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d57c4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6d57c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d57c8: 0xae63004c  sw          $v1, 0x4C($s3)
    ctx->pc = 0x6d57c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 3));
    // 0x6d57cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d57ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d57d0: 0xae620054  sw          $v0, 0x54($s3)
    ctx->pc = 0x6d57d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 2));
    // 0x6d57d4: 0xae720050  sw          $s2, 0x50($s3)
    ctx->pc = 0x6d57d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 18));
    // 0x6d57d8: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x6D57D8u;
    SET_GPR_U32(ctx, 31, 0x6D57E0u);
    ctx->pc = 0x6D57DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D57D8u;
    // 0x6d57dc: 0xae710048  sw          $s1, 0x48($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x6D57D8u, 0x6D57E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D57E0u;
label_6d57e0:
    // 0x6d57e0: 0x8e650050  lw          $a1, 0x50($s3)
    ctx->pc = 0x6d57e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x6d57e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d57e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d57e8: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x6d57e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6d57ec: 0x8e670054  lw          $a3, 0x54($s3)
    ctx->pc = 0x6d57ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x6d57f0: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x6D57F0u;
    SET_GPR_U32(ctx, 31, 0x6D57F8u);
    ctx->pc = 0x6D57F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D57F0u;
    // 0x6d57f4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x6D57F0u, 0x6D57F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D57F8u;
label_6d57f8:
    // 0x6d57f8: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x6d57f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x6d57fc: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D57FCu;
    SET_GPR_U32(ctx, 31, 0x6D5804u);
    ctx->pc = 0x6D5800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D57FCu;
    // 0x6d5800: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D57FCu, 0x6D5804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5804u;
label_6d5804:
    // 0x6d5804: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5804u;
    SET_GPR_U32(ctx, 31, 0x6D580Cu);
    ctx->pc = 0x6D5808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5804u;
    // 0x6d5808: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5804u, 0x6D580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D580Cu;
label_6d580c:
    // 0x6d580c: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x6d580cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x6d5810: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d5810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5814: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D5814u;
    SET_GPR_U32(ctx, 31, 0x6D581Cu);
    ctx->pc = 0x6D5818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5814u;
    // 0x6d5818: 0x34845047  ori         $a0, $a0, 0x5047 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D5814u, 0x6D581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D581Cu;
label_6d581c:
    // 0x6d581c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d581cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d5820: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d5820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d5824: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d5824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d5828: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6d5828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d582c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d582cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d5830: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5830u;
        // 0x6d5834: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5838u;
    // 0x6d5838: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x6d5838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x6d583c: 0x0  nop
    ctx->pc = 0x6d583cu;
    // NOP
}
