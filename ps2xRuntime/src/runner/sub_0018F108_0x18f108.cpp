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

// Function: sub_0018F108
// Address: 0x18f108 - 0x18f400
void sub_0018F108_0x18f108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F108_0x18f108");
#endif

    switch (ctx->pc) {
        case 0x18f158u: goto label_18f158;
        case 0x18f16cu: goto label_18f16c;
        case 0x18f174u: goto label_18f174;
        case 0x18f184u: goto label_18f184;
        case 0x18f194u: goto label_18f194;
        case 0x18f1a4u: goto label_18f1a4;
        case 0x18f1c0u: goto label_18f1c0;
        case 0x18f1d0u: goto label_18f1d0;
        case 0x18f1ecu: goto label_18f1ec;
        case 0x18f1f4u: goto label_18f1f4;
        case 0x18f2bcu: goto label_18f2bc;
        case 0x18f2c4u: goto label_18f2c4;
        case 0x18f2d0u: goto label_18f2d0;
        case 0x18f2e0u: goto label_18f2e0;
        case 0x18f314u: goto label_18f314;
        case 0x18f31cu: goto label_18f31c;
        case 0x18f328u: goto label_18f328;
        case 0x18f348u: goto label_18f348;
        case 0x18f354u: goto label_18f354;
        case 0x18f35cu: goto label_18f35c;
        case 0x18f368u: goto label_18f368;
        case 0x18f374u: goto label_18f374;
        case 0x18f37cu: goto label_18f37c;
        case 0x18f39cu: goto label_18f39c;
        case 0x18f3b8u: goto label_18f3b8;
        case 0x18f3c0u: goto label_18f3c0;
        case 0x18f3c8u: goto label_18f3c8;
        default: break;
    }

    ctx->pc = 0x18f108u;

    // 0x18f108: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x18f108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x18f10c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f10cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f110: 0x7fbe0230  sq          $fp, 0x230($sp)
    ctx->pc = 0x18f110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 30));
    // 0x18f114: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x18f114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x18f118: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x18f118u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f11c: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x18f11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x18f120: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x18f120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x18f124: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x18f124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x18f128: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x18f128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x18f12c: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x18f12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x18f130: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x18f130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x18f134: 0x7fb70240  sq          $s7, 0x240($sp)
    ctx->pc = 0x18f134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 23));
    // 0x18f138: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x18f138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x18f13c: 0xafa00214  sw          $zero, 0x214($sp)
    ctx->pc = 0x18f13cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 0));
    // 0x18f140: 0x13c000a2  beqz        $fp, . + 4 + (0xA2 << 2)
    ctx->pc = 0x18F140u;
    {
        const bool branch_taken_0x18f140 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F140u;
        // 0x18f144: 0xafa00218  sw          $zero, 0x218($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f140) {
            ctx->pc = 0x18F3CCu;
            goto label_18f3cc;
        }
    }
    ctx->pc = 0x18F148u;
    // 0x18f148: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x18f148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x18f14c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18f14cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f150: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x18F150u;
    SET_GPR_U32(ctx, 31, 0x18F158u);
    ctx->pc = 0x18F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F150u;
    // 0x18f154: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x18F150u, 0x18F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F158u;
label_18f158:
    // 0x18f158: 0xafa20210  sw          $v0, 0x210($sp)
    ctx->pc = 0x18f158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 2));
    // 0x18f15c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18f15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18f160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f164: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x18F164u;
    SET_GPR_U32(ctx, 31, 0x18F16Cu);
    ctx->pc = 0x18F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F164u;
    // 0x18f168: 0x24040164  addiu       $a0, $zero, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x18F164u, 0x18F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F16Cu;
label_18f16c:
    // 0x18f16c: 0xc063384  jal         func_18CE10
    ctx->pc = 0x18F16Cu;
    SET_GPR_U32(ctx, 31, 0x18F174u);
    ctx->pc = 0x18F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F16Cu;
    // 0x18f170: 0xafa2021c  sw          $v0, 0x21C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CE10u, 0x18F16Cu, 0x18F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F174u;
label_18f174:
    // 0x18f174: 0x8f84d680  lw          $a0, -0x2980($gp)
    ctx->pc = 0x18f174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956672)));
    // 0x18f178: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x18f178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x18f17c: 0xc063392  jal         func_18CE48
    ctx->pc = 0x18F17Cu;
    SET_GPR_U32(ctx, 31, 0x18F184u);
    ctx->pc = 0x18F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F17Cu;
    // 0x18f180: 0x24a5ae08  addiu       $a1, $a1, -0x51F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CE48u, 0x18F17Cu, 0x18F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F184u;
label_18f184:
    // 0x18f184: 0x8f84d684  lw          $a0, -0x297C($gp)
    ctx->pc = 0x18f184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956676)));
    // 0x18f188: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x18f188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x18f18c: 0xc063392  jal         func_18CE48
    ctx->pc = 0x18F18Cu;
    SET_GPR_U32(ctx, 31, 0x18F194u);
    ctx->pc = 0x18F190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F18Cu;
    // 0x18f190: 0x24a5ae10  addiu       $a1, $a1, -0x51F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CE48u, 0x18F18Cu, 0x18F194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F194u;
label_18f194:
    // 0x18f194: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x18f194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x18f198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f19c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18F19Cu;
    SET_GPR_U32(ctx, 31, 0x18F1A4u);
    ctx->pc = 0x18F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F19Cu;
    // 0x18f1a0: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18F19Cu, 0x18F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1A4u;
label_18f1a4:
    // 0x18f1a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18F1A4u;
    {
        const bool branch_taken_0x18f1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1A4u;
        // 0x18f1a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f1a4) {
            ctx->pc = 0x18F1C0u;
            goto label_18f1c0;
        }
    }
    ctx->pc = 0x18F1ACu;
    // 0x18f1ac: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x18f1acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x18f1b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f1b4: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x18f1b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x18f1b8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x18F1B8u;
    SET_GPR_U32(ctx, 31, 0x18F1C0u);
    ctx->pc = 0x18F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1B8u;
    // 0x18f1bc: 0xafa20214  sw          $v0, 0x214($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x18F1B8u, 0x18F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1C0u;
label_18f1c0:
    // 0x18f1c0: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x18f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x18f1c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f1c8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18F1C8u;
    SET_GPR_U32(ctx, 31, 0x18F1D0u);
    ctx->pc = 0x18F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1C8u;
    // 0x18f1cc: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18F1C8u, 0x18F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1D0u;
label_18f1d0:
    // 0x18f1d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18F1D0u;
    {
        const bool branch_taken_0x18f1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1D0u;
        // 0x18f1d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f1d0) {
            ctx->pc = 0x18F1ECu;
            goto label_18f1ec;
        }
    }
    ctx->pc = 0x18F1D8u;
    // 0x18f1d8: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x18f1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x18f1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f1e0: 0x34a54346  ori         $a1, $a1, 0x4346
    ctx->pc = 0x18f1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    // 0x18f1e4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x18F1E4u;
    SET_GPR_U32(ctx, 31, 0x18F1ECu);
    ctx->pc = 0x18F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1E4u;
    // 0x18f1e8: 0xafa30218  sw          $v1, 0x218($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x18F1E4u, 0x18F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1ECu;
label_18f1ec:
    // 0x18f1ec: 0xc063416  jal         func_18D058
    ctx->pc = 0x18F1ECu;
    SET_GPR_U32(ctx, 31, 0x18F1F4u);
    ctx->pc = 0x18F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1ECu;
    // 0x18f1f0: 0x24100049  addiu       $s0, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D058u, 0x18F1ECu, 0x18F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1F4u;
label_18f1f4:
    // 0x18f1f4: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x18f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x18f1f8: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x18f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x18f1fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x18f200: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x18f200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x18f204: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x18f204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x18f208: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x18f208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x18f20c: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x18f20cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x18f210: 0x240c0045  addiu       $t4, $zero, 0x45
    ctx->pc = 0x18f210u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x18f214: 0x240d0046  addiu       $t5, $zero, 0x46
    ctx->pc = 0x18f214u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x18f218: 0x240e0047  addiu       $t6, $zero, 0x47
    ctx->pc = 0x18f218u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x18f21c: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x18f21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x18f220: 0x24180053  addiu       $t8, $zero, 0x53
    ctx->pc = 0x18f220u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x18f224: 0x2419003c  addiu       $t9, $zero, 0x3C
    ctx->pc = 0x18f224u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x18f228: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x18f228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x18f22c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x18f22cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x18f230: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18f230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18f234: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x18f234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x18f238: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x18f238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x18f23c: 0x2411004a  addiu       $s1, $zero, 0x4A
    ctx->pc = 0x18f23cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x18f240: 0x2412004b  addiu       $s2, $zero, 0x4B
    ctx->pc = 0x18f240u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x18f244: 0x2413004c  addiu       $s3, $zero, 0x4C
    ctx->pc = 0x18f244u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x18f248: 0x2414004d  addiu       $s4, $zero, 0x4D
    ctx->pc = 0x18f248u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x18f24c: 0x2415004e  addiu       $s5, $zero, 0x4E
    ctx->pc = 0x18f24cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x18f250: 0x2416004f  addiu       $s6, $zero, 0x4F
    ctx->pc = 0x18f250u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x18f254: 0x24170050  addiu       $s7, $zero, 0x50
    ctx->pc = 0x18f254u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x18f258: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x18f258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
    // 0x18f25c: 0x240a003e  addiu       $t2, $zero, 0x3E
    ctx->pc = 0x18f25cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x18f260: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x18f260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x18f264: 0x240b0040  addiu       $t3, $zero, 0x40
    ctx->pc = 0x18f264u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18f268: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x18f268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x18f26c: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x18f26cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18f270: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x18f270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x18f274: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x18f274u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x18f278: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x18f278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x18f27c: 0x24090028  addiu       $t1, $zero, 0x28
    ctx->pc = 0x18f27cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x18f280: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x18f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x18f284: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18f284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f288: 0xafb10050  sw          $s1, 0x50($sp)
    ctx->pc = 0x18f288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    // 0x18f28c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f290: 0xafb20058  sw          $s2, 0x58($sp)
    ctx->pc = 0x18f290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 18));
    // 0x18f294: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18f294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f298: 0xafb30060  sw          $s3, 0x60($sp)
    ctx->pc = 0x18f298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 19));
    // 0x18f29c: 0xafb40068  sw          $s4, 0x68($sp)
    ctx->pc = 0x18f29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 20));
    // 0x18f2a0: 0xafb50070  sw          $s5, 0x70($sp)
    ctx->pc = 0x18f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 21));
    // 0x18f2a4: 0xafb60078  sw          $s6, 0x78($sp)
    ctx->pc = 0x18f2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 22));
    // 0x18f2a8: 0xafb70080  sw          $s7, 0x80($sp)
    ctx->pc = 0x18f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 23));
    // 0x18f2ac: 0xafb80088  sw          $t8, 0x88($sp)
    ctx->pc = 0x18f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 24));
    // 0x18f2b0: 0xafb90090  sw          $t9, 0x90($sp)
    ctx->pc = 0x18f2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 25));
    // 0x18f2b4: 0xc077266  jal         func_1DC998
    ctx->pc = 0x18F2B4u;
    SET_GPR_U32(ctx, 31, 0x18F2BCu);
    ctx->pc = 0x18F2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F2B4u;
    // 0x18f2b8: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC998u, 0x18F2B4u, 0x18F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2BCu;
label_18f2bc:
    // 0x18f2bc: 0xc076f9e  jal         func_1DBE78
    ctx->pc = 0x18F2BCu;
    SET_GPR_U32(ctx, 31, 0x18F2C4u);
    ctx->pc = 0x18F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F2BCu;
    // 0x18f2c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE78u, 0x18F2BCu, 0x18F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2C4u;
label_18f2c4:
    // 0x18f2c4: 0x8fa50210  lw          $a1, 0x210($sp)
    ctx->pc = 0x18f2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x18f2c8: 0xc0639a2  jal         func_18E688
    ctx->pc = 0x18F2C8u;
    SET_GPR_U32(ctx, 31, 0x18F2D0u);
    ctx->pc = 0x18F2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F2C8u;
    // 0x18f2cc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E688u, 0x18F2C8u, 0x18F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2D0u;
label_18f2d0:
    // 0x18f2d0: 0x8fa40210  lw          $a0, 0x210($sp)
    ctx->pc = 0x18f2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x18f2d4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x18f2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x18f2d8: 0xc0636be  jal         func_18DAF8
    ctx->pc = 0x18F2D8u;
    SET_GPR_U32(ctx, 31, 0x18F2E0u);
    ctx->pc = 0x18F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F2D8u;
    // 0x18f2dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DAF8u, 0x18F2D8u, 0x18F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2E0u;
label_18f2e0:
    // 0x18f2e0: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x18f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x18f2e4: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x18f2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x18f2e8: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x18f2e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18f2ec: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x18f2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x18f2f0: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x18f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x18f2f4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x18f2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x18f2f8: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x18f2f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x18f2fc: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x18f2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x18f300: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x18f300u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x18f304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f308: 0xafa70174  sw          $a3, 0x174($sp)
    ctx->pc = 0x18f308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 7));
    // 0x18f30c: 0xc077504  jal         func_1DD410
    ctx->pc = 0x18F30Cu;
    SET_GPR_U32(ctx, 31, 0x18F314u);
    ctx->pc = 0x18F310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F30Cu;
    // 0x18f310: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD410u, 0x18F30Cu, 0x18F314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F314u;
label_18f314:
    // 0x18f314: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x18F314u;
    SET_GPR_U32(ctx, 31, 0x18F31Cu);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x18F314u, 0x18F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F31Cu;
label_18f31c:
    // 0x18f31c: 0x8fa5021c  lw          $a1, 0x21C($sp)
    ctx->pc = 0x18f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x18f320: 0xc063930  jal         func_18E4C0
    ctx->pc = 0x18F320u;
    SET_GPR_U32(ctx, 31, 0x18F328u);
    ctx->pc = 0x18F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F320u;
    // 0x18f324: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E4C0u, 0x18F320u, 0x18F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F328u;
label_18f328:
    // 0x18f328: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x18f328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18f32c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18f32cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18f330: 0x8fa9021c  lw          $t1, 0x21C($sp)
    ctx->pc = 0x18f330u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x18f334: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x18f334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f338: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18f338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f33c: 0x24a53d70  addiu       $a1, $a1, 0x3D70
    ctx->pc = 0x18f33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15728));
    // 0x18f340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18F340u;
    SET_GPR_U32(ctx, 31, 0x18F348u);
    ctx->pc = 0x18F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F340u;
    // 0x18f344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18F340u, 0x18F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F348u;
label_18f348:
    // 0x18f348: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x18f348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18f34c: 0xc063a6e  jal         func_18E9B8
    ctx->pc = 0x18F34Cu;
    SET_GPR_U32(ctx, 31, 0x18F354u);
    ctx->pc = 0x18F350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F34Cu;
    // 0x18f350: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E9B8u, 0x18F34Cu, 0x18F354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F354u;
label_18f354:
    // 0x18f354: 0xc087c36  jal         func_21F0D8
    ctx->pc = 0x18F354u;
    SET_GPR_U32(ctx, 31, 0x18F35Cu);
    ctx->pc = 0x18F358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F354u;
    // 0x18f358: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F0D8u, 0x18F354u, 0x18F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F35Cu;
label_18f35c:
    // 0x18f35c: 0x2784d680  addiu       $a0, $gp, -0x2980
    ctx->pc = 0x18f35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956672));
    // 0x18f360: 0xc063406  jal         func_18D018
    ctx->pc = 0x18F360u;
    SET_GPR_U32(ctx, 31, 0x18F368u);
    ctx->pc = 0x18D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D018u, 0x18F360u, 0x18F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F368u;
label_18f368:
    // 0x18f368: 0x2784d684  addiu       $a0, $gp, -0x297C
    ctx->pc = 0x18f368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956676));
    // 0x18f36c: 0xc063406  jal         func_18D018
    ctx->pc = 0x18F36Cu;
    SET_GPR_U32(ctx, 31, 0x18F374u);
    ctx->pc = 0x18D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D018u, 0x18F36Cu, 0x18F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F374u;
label_18f374:
    // 0x18f374: 0xc063428  jal         func_18D0A0
    ctx->pc = 0x18F374u;
    SET_GPR_U32(ctx, 31, 0x18F37Cu);
    ctx->pc = 0x18D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D0A0u, 0x18F374u, 0x18F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F37Cu;
label_18f37c:
    // 0x18f37c: 0x8fa20214  lw          $v0, 0x214($sp)
    ctx->pc = 0x18f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x18f380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18f380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f384: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18F384u;
    {
        const bool branch_taken_0x18f384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F384u;
        // 0x18f388: 0x8fa20218  lw          $v0, 0x218($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f384) {
            ctx->pc = 0x18F3A4u;
            goto label_18f3a4;
        }
    }
    ctx->pc = 0x18F38Cu;
    // 0x18f38c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x18f38cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x18f390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f394: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18F394u;
    SET_GPR_U32(ctx, 31, 0x18F39Cu);
    ctx->pc = 0x18F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F394u;
    // 0x18f398: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18F394u, 0x18F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F39Cu;
label_18f39c:
    // 0x18f39c: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x18f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x18f3a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18f3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18f3a4:
    // 0x18f3a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F3A4u;
    {
        const bool branch_taken_0x18f3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3A4u;
        // 0x18f3a8: 0x3c054b53  lui         $a1, 0x4B53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f3a4) {
            ctx->pc = 0x18F3B8u;
            goto label_18f3b8;
        }
    }
    ctx->pc = 0x18F3ACu;
    // 0x18f3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f3b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18F3B0u;
    SET_GPR_U32(ctx, 31, 0x18F3B8u);
    ctx->pc = 0x18F3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3B0u;
    // 0x18f3b4: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18F3B0u, 0x18F3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3B8u;
label_18f3b8:
    // 0x18f3b8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x18F3B8u;
    SET_GPR_U32(ctx, 31, 0x18F3C0u);
    ctx->pc = 0x18F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3B8u;
    // 0x18f3bc: 0x8fa40210  lw          $a0, 0x210($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x18F3B8u, 0x18F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3C0u;
label_18f3c0:
    // 0x18f3c0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x18F3C0u;
    SET_GPR_U32(ctx, 31, 0x18F3C8u);
    ctx->pc = 0x18F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3C0u;
    // 0x18f3c4: 0x8fa4021c  lw          $a0, 0x21C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x18F3C0u, 0x18F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3C8u;
label_18f3c8:
    // 0x18f3c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18f3cc:
    // 0x18f3cc: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x18f3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x18f3d0: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x18f3d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x18f3d4: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x18f3d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x18f3d8: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x18f3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x18f3dc: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x18f3dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x18f3e0: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x18f3e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x18f3e4: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x18f3e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x18f3e8: 0x7bb70240  lq          $s7, 0x240($sp)
    ctx->pc = 0x18f3e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x18f3ec: 0x7bbe0230  lq          $fp, 0x230($sp)
    ctx->pc = 0x18f3ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x18f3f0: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x18f3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x18f3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x18F3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3F4u;
        // 0x18f3f8: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F3FCu;
    // 0x18f3fc: 0x0  nop
    ctx->pc = 0x18f3fcu;
    // NOP
}
