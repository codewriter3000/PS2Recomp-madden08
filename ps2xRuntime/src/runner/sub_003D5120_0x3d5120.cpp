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

// Function: sub_003D5120
// Address: 0x3d5120 - 0x3d5298
void sub_003D5120_0x3d5120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5120_0x3d5120");
#endif

    switch (ctx->pc) {
        case 0x3d514cu: goto label_3d514c;
        case 0x3d5158u: goto label_3d5158;
        case 0x3d5168u: goto label_3d5168;
        case 0x3d5178u: goto label_3d5178;
        case 0x3d5194u: goto label_3d5194;
        case 0x3d51a8u: goto label_3d51a8;
        case 0x3d51c0u: goto label_3d51c0;
        case 0x3d51e0u: goto label_3d51e0;
        case 0x3d51ecu: goto label_3d51ec;
        case 0x3d5200u: goto label_3d5200;
        case 0x3d520cu: goto label_3d520c;
        case 0x3d5268u: goto label_3d5268;
        case 0x3d5278u: goto label_3d5278;
        default: break;
    }

    ctx->pc = 0x3d5120u;

    // 0x3d5120: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d5120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d5124: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d5124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d5128: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d5128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d512c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d512cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5130: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d5130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d5134: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d5134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d5138: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3d5138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3d513c: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x3D513Cu;
    {
        const bool branch_taken_0x3d513c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D513Cu;
        // 0x3d5140: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d513c) {
            ctx->pc = 0x3D521Cu;
            goto label_3d521c;
        }
    }
    ctx->pc = 0x3D5144u;
    // 0x3d5144: 0xc0f6e28  jal         func_3DB8A0
    ctx->pc = 0x3D5144u;
    SET_GPR_U32(ctx, 31, 0x3D514Cu);
    ctx->pc = 0x3DB8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB8A0u, 0x3D5144u, 0x3D514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D514Cu;
label_3d514c:
    // 0x3d514c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d514cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5150: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D5150u;
    SET_GPR_U32(ctx, 31, 0x3D5158u);
    ctx->pc = 0x3D5154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5150u;
    // 0x3d5154: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D5150u, 0x3D5158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5158u;
label_3d5158:
    // 0x3d5158: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x3D5158u;
    {
        const bool branch_taken_0x3d5158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5158u;
        // 0x3d515c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5158) {
            ctx->pc = 0x3D5218u;
            goto label_3d5218;
        }
    }
    ctx->pc = 0x3D5160u;
    // 0x3d5160: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D5160u;
    SET_GPR_U32(ctx, 31, 0x3D5168u);
    ctx->pc = 0x3D5164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5160u;
    // 0x3d5164: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D5160u, 0x3D5168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5168u;
label_3d5168:
    // 0x3d5168: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d5168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d516c: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x3d516cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3d5170: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3D5170u;
    SET_GPR_U32(ctx, 31, 0x3D5178u);
    ctx->pc = 0x3D5174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5170u;
    // 0x3d5174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3D5170u, 0x3D5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5178u;
label_3d5178:
    // 0x3d5178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d5178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d517c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D517Cu;
    {
        const bool branch_taken_0x3d517c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D5180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D517Cu;
        // 0x3d5180: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d517c) {
            ctx->pc = 0x3D51A0u;
            goto label_3d51a0;
        }
    }
    ctx->pc = 0x3D5184u;
    // 0x3d5184: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x3d5184u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
    // 0x3d5188: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d5188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d518c: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3D518Cu;
    SET_GPR_U32(ctx, 31, 0x3D5194u);
    ctx->pc = 0x3D5190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D518Cu;
    // 0x3d5190: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3D518Cu, 0x3D5194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5194u;
label_3d5194:
    // 0x3d5194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d5194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5198: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3D5198u;
    {
        const bool branch_taken_0x3d5198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5198u;
        // 0x3d519c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5198) {
            ctx->pc = 0x3D520Cu;
            goto label_3d520c;
        }
    }
    ctx->pc = 0x3D51A0u;
label_3d51a0:
    // 0x3d51a0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3D51A0u;
    SET_GPR_U32(ctx, 31, 0x3D51A8u);
    ctx->pc = 0x3D51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D51A0u;
    // 0x3d51a4: 0x262517f0  addiu       $a1, $s1, 0x17F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3D51A0u, 0x3D51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D51A8u;
label_3d51a8:
    // 0x3d51a8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3D51A8u;
    {
        const bool branch_taken_0x3d51a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D51A8u;
        // 0x3d51ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d51a8) {
            ctx->pc = 0x3D520Cu;
            goto label_3d520c;
        }
    }
    ctx->pc = 0x3D51B0u;
    // 0x3d51b0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3d51b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3d51b4: 0x26050170  addiu       $a1, $s0, 0x170
    ctx->pc = 0x3d51b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x3d51b8: 0xc0f6ee0  jal         func_3DBB80
    ctx->pc = 0x3D51B8u;
    SET_GPR_U32(ctx, 31, 0x3D51C0u);
    ctx->pc = 0x3D51BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D51B8u;
    // 0x3d51bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DBB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DBB80u, 0x3D51B8u, 0x3D51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D51C0u;
label_3d51c0:
    // 0x3d51c0: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3D51C0u;
    {
        const bool branch_taken_0x3d51c0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D51C0u;
        // 0x3d51c4: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d51c0) {
            ctx->pc = 0x3D520Cu;
            goto label_3d520c;
        }
    }
    ctx->pc = 0x3D51C8u;
    // 0x3d51c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d51c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d51cc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d51ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d51d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d51d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d51d4: 0x24c60078  addiu       $a2, $a2, 0x78
    ctx->pc = 0x3d51d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 120));
    // 0x3d51d8: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D51D8u;
    SET_GPR_U32(ctx, 31, 0x3D51E0u);
    ctx->pc = 0x3D51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D51D8u;
    // 0x3d51dc: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D51D8u, 0x3D51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D51E0u;
label_3d51e0:
    // 0x3d51e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d51e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d51e4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3D51E4u;
    SET_GPR_U32(ctx, 31, 0x3D51ECu);
    ctx->pc = 0x3D51E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D51E4u;
    // 0x3d51e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3D51E4u, 0x3D51ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D51ECu;
label_3d51ec:
    // 0x3d51ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D51ECu;
    {
        const bool branch_taken_0x3d51ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D51ECu;
        // 0x3d51f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d51ec) {
            ctx->pc = 0x3D520Cu;
            goto label_3d520c;
        }
    }
    ctx->pc = 0x3D51F4u;
    // 0x3d51f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d51f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d51f8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3D51F8u;
    SET_GPR_U32(ctx, 31, 0x3D5200u);
    ctx->pc = 0x3D51FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D51F8u;
    // 0x3d51fc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3D51F8u, 0x3D5200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5200u;
label_3d5200:
    // 0x3d5200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d5200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5204: 0xc0f6b0e  jal         func_3DAC38
    ctx->pc = 0x3D5204u;
    SET_GPR_U32(ctx, 31, 0x3D520Cu);
    ctx->pc = 0x3D5208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5204u;
    // 0x3d5208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC38u, 0x3D5204u, 0x3D520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D520Cu;
label_3d520c:
    // 0x3d520c: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3d520cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3d5210: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d5210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d5214: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x3d5214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_3d5218:
    // 0x3d5218: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d5218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d521c:
    // 0x3d521c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d521cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d5220: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d5220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d5224: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d5224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d5228: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5228u;
        // 0x3d522c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5230u;
    // 0x3d5230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d5230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d5234: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d5234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d5238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d5238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d523c: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3D523Cu;
    {
        const bool branch_taken_0x3d523c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D523Cu;
        // 0x3d5240: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d523c) {
            ctx->pc = 0x3D5270u;
            goto label_3d5270;
        }
    }
    ctx->pc = 0x3D5244u;
    // 0x3d5244: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x3d5244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3d5248: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3d5248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d524c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3d524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d5250: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D5250u;
    {
        const bool branch_taken_0x3d5250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5250u;
        // 0x3d5254: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5250) {
            ctx->pc = 0x3D5260u;
            goto label_3d5260;
        }
    }
    ctx->pc = 0x3D5258u;
    // 0x3d5258: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3D5258u;
    {
        const bool branch_taken_0x3d5258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5258u;
        // 0x3d525c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5258) {
            ctx->pc = 0x3D5284u;
            goto label_3d5284;
        }
    }
    ctx->pc = 0x3D5260u;
label_3d5260:
    // 0x3d5260: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D5260u;
    SET_GPR_U32(ctx, 31, 0x3D5268u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D5260u, 0x3D5268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5268u;
label_3d5268:
    // 0x3d5268: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3D5268u;
    {
        const bool branch_taken_0x3d5268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5268u;
        // 0x3d526c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5268) {
            ctx->pc = 0x3D5284u;
            goto label_3d5284;
        }
    }
    ctx->pc = 0x3D5270u;
label_3d5270:
    // 0x3d5270: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D5270u;
    SET_GPR_U32(ctx, 31, 0x3D5278u);
    ctx->pc = 0x3D5274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5270u;
    // 0x3d5274: 0xae050028  sw          $a1, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D5270u, 0x3D5278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5278u;
label_3d5278:
    // 0x3d5278: 0x24427530  addiu       $v0, $v0, 0x7530
    ctx->pc = 0x3d5278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30000));
    // 0x3d527c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3d527cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x3d5280: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x3d5280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_3d5284:
    // 0x3d5284: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d5284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d528c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D528Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D528Cu;
        // 0x3d5290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D528Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5294u;
    // 0x3d5294: 0x0  nop
    ctx->pc = 0x3d5294u;
    // NOP
}
