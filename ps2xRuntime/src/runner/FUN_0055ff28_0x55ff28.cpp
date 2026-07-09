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

// Function: FUN_0055ff28
// Address: 0x55ff28 - 0x5602b8
void FUN_0055ff28_0x55ff28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055ff28_0x55ff28");
#endif

    switch (ctx->pc) {
        case 0x55ff64u: goto label_55ff64;
        case 0x55ff74u: goto label_55ff74;
        case 0x55ff80u: goto label_55ff80;
        case 0x55ff88u: goto label_55ff88;
        case 0x55ffa4u: goto label_55ffa4;
        case 0x55ffccu: goto label_55ffcc;
        case 0x55ffecu: goto label_55ffec;
        case 0x55fffcu: goto label_55fffc;
        case 0x560028u: goto label_560028;
        case 0x560040u: goto label_560040;
        case 0x56006cu: goto label_56006c;
        case 0x5600b8u: goto label_5600b8;
        case 0x5600d4u: goto label_5600d4;
        case 0x5600f4u: goto label_5600f4;
        case 0x56010cu: goto label_56010c;
        case 0x560128u: goto label_560128;
        case 0x560148u: goto label_560148;
        case 0x560168u: goto label_560168;
        case 0x560180u: goto label_560180;
        case 0x5601a8u: goto label_5601a8;
        case 0x5601bcu: goto label_5601bc;
        case 0x5601e4u: goto label_5601e4;
        case 0x560204u: goto label_560204;
        case 0x560238u: goto label_560238;
        case 0x56024cu: goto label_56024c;
        case 0x56025cu: goto label_56025c;
        case 0x560270u: goto label_560270;
        case 0x560278u: goto label_560278;
        case 0x56028cu: goto label_56028c;
        default: break;
    }

    ctx->pc = 0x55ff28u;

    // 0x55ff28: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x55ff28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x55ff2c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x55ff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x55ff30: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x55ff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x55ff34: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x55ff34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x55ff38: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x55ff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x55ff3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x55ff3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x55ff40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x55ff40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ff44: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x55ff44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x55ff48: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x55ff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x55ff4c: 0x241607d0  addiu       $s6, $zero, 0x7D0
    ctx->pc = 0x55ff4cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x55ff50: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x55ff50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x55ff54: 0x2417000b  addiu       $s7, $zero, 0xB
    ctx->pc = 0x55ff54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55ff58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ff58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55ff5c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x55FF5Cu;
    SET_GPR_U32(ctx, 31, 0x55FF64u);
    ctx->pc = 0x55FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FF5Cu;
    // 0x55ff60: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x55FF5Cu, 0x55FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FF64u;
label_55ff64:
    // 0x55ff64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55ff64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ff68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55ff68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ff6c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x55FF6Cu;
    SET_GPR_U32(ctx, 31, 0x55FF74u);
    ctx->pc = 0x55FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FF6Cu;
    // 0x55ff70: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x55FF6Cu, 0x55FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FF74u;
label_55ff74:
    // 0x55ff74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x55ff74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55ff78: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x55FF78u;
    SET_GPR_U32(ctx, 31, 0x55FF80u);
    ctx->pc = 0x55FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FF78u;
    // 0x55ff7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x55FF78u, 0x55FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FF80u;
label_55ff80:
    // 0x55ff80: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55FF80u;
    SET_GPR_U32(ctx, 31, 0x55FF88u);
    ctx->pc = 0x55FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FF80u;
    // 0x55ff84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55FF80u, 0x55FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FF88u;
label_55ff88:
    // 0x55ff88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x55ff88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ff8c: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x55ff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x55ff90: 0x16000065  bnez        $s0, . + 4 + (0x65 << 2)
    ctx->pc = 0x55FF90u;
    {
        const bool branch_taken_0x55ff90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FF90u;
        // 0x55ff94: 0x8052011e  lb          $s2, 0x11E($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 286)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ff90) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x55FF98u;
    // 0x55ff98: 0x24150200  addiu       $s5, $zero, 0x200
    ctx->pc = 0x55ff98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x55ff9c: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x55FF9Cu;
    SET_GPR_U32(ctx, 31, 0x55FFA4u);
    ctx->pc = 0x55FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FF9Cu;
    // 0x55ffa0: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x55FF9Cu, 0x55FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FFA4u;
label_55ffa4:
    // 0x55ffa4: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x55FFA4u;
    {
        const bool branch_taken_0x55ffa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FFA4u;
        // 0x55ffa8: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ffa4) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x55FFACu;
    // 0x55ffac: 0x8c620118  lw          $v0, 0x118($v1)
    ctx->pc = 0x55ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x55ffb0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x55ffb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x55ffb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55FFB4u;
    {
        const bool branch_taken_0x55ffb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FFB4u;
        // 0x55ffb8: 0x9070011c  lbu         $s0, 0x11C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ffb4) {
            ctx->pc = 0x55FFD0u;
            goto label_55ffd0;
        }
    }
    ctx->pc = 0x55FFBCu;
    // 0x55ffbc: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x55ffbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x55ffc0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x55ffc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ffc4: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x55FFC4u;
    SET_GPR_U32(ctx, 31, 0x55FFCCu);
    ctx->pc = 0x55FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FFC4u;
    // 0x55ffc8: 0x248459f8  addiu       $a0, $a0, 0x59F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x55FFC4u, 0x55FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FFCCu;
label_55ffcc:
    // 0x55ffcc: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x55ffccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_55ffd0:
    // 0x55ffd0: 0x8c620118  lw          $v0, 0x118($v1)
    ctx->pc = 0x55ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x55ffd4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x55ffd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x55ffd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55FFD8u;
    {
        const bool branch_taken_0x55ffd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FFD8u;
        // 0x55ffdc: 0x3c04008b  lui         $a0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ffd8) {
            ctx->pc = 0x55FFECu;
            goto label_55ffec;
        }
    }
    ctx->pc = 0x55FFE0u;
    // 0x55ffe0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x55ffe0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ffe4: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x55FFE4u;
    SET_GPR_U32(ctx, 31, 0x55FFECu);
    ctx->pc = 0x55FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FFE4u;
    // 0x55ffe8: 0x24845a08  addiu       $a0, $a0, 0x5A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x55FFE4u, 0x55FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FFECu;
label_55ffec:
    // 0x55ffec: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x55FFECu;
    {
        const bool branch_taken_0x55ffec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x55ffec) {
            ctx->pc = 0x560038u;
            goto label_560038;
        }
    }
    ctx->pc = 0x55FFF4u;
    // 0x55fff4: 0xc17579c  jal         func_5D5E70
    ctx->pc = 0x55FFF4u;
    SET_GPR_U32(ctx, 31, 0x55FFFCu);
    ctx->pc = 0x5D5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E70u, 0x55FFF4u, 0x55FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FFFCu;
label_55fffc:
    // 0x55fffc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55FFFCu;
    {
        const bool branch_taken_0x55fffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FFFCu;
        // 0x560000: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fffc) {
            ctx->pc = 0x560030u;
            goto label_560030;
        }
    }
    ctx->pc = 0x560004u;
    // 0x560004: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x560004u;
    {
        const bool branch_taken_0x560004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x560008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560004u;
        // 0x560008: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560004) {
            ctx->pc = 0x560030u;
            goto label_560030;
        }
    }
    ctx->pc = 0x56000Cu;
    // 0x56000c: 0x8c620118  lw          $v0, 0x118($v1)
    ctx->pc = 0x56000cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x560010: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x560010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x560014: 0x14550006  bne         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x560014u;
    {
        const bool branch_taken_0x560014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x560018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560014u;
        // 0x560018: 0x3c04008b  lui         $a0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560014) {
            ctx->pc = 0x560030u;
            goto label_560030;
        }
    }
    ctx->pc = 0x56001Cu;
    // 0x56001c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56001cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x560020: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x560020u;
    SET_GPR_U32(ctx, 31, 0x560028u);
    ctx->pc = 0x560024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560020u;
    // 0x560024: 0x24845a18  addiu       $a0, $a0, 0x5A18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x560020u, 0x560028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560028u;
label_560028:
    // 0x560028: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x560028u;
    {
        const bool branch_taken_0x560028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x560028) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x560030u;
label_560030:
    // 0x560030: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x560030u;
    {
        const bool branch_taken_0x560030 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x560034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560030u;
        // 0x560034: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560030) {
            ctx->pc = 0x560090u;
            goto label_560090;
        }
    }
    ctx->pc = 0x560038u;
label_560038:
    // 0x560038: 0xc17579c  jal         func_5D5E70
    ctx->pc = 0x560038u;
    SET_GPR_U32(ctx, 31, 0x560040u);
    ctx->pc = 0x5D5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E70u, 0x560038u, 0x560040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560040u;
label_560040:
    // 0x560040: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x560040u;
    {
        const bool branch_taken_0x560040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560040u;
        // 0x560044: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560040) {
            ctx->pc = 0x560074u;
            goto label_560074;
        }
    }
    ctx->pc = 0x560048u;
    // 0x560048: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x560048u;
    {
        const bool branch_taken_0x560048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x56004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560048u;
        // 0x56004c: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560048) {
            ctx->pc = 0x560074u;
            goto label_560074;
        }
    }
    ctx->pc = 0x560050u;
    // 0x560050: 0x8c620118  lw          $v0, 0x118($v1)
    ctx->pc = 0x560050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x560054: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x560054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x560058: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x560058u;
    {
        const bool branch_taken_0x560058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560058u;
        // 0x56005c: 0x3c04008b  lui         $a0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560058) {
            ctx->pc = 0x560074u;
            goto label_560074;
        }
    }
    ctx->pc = 0x560060u;
    // 0x560060: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x560060u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x560064: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x560064u;
    SET_GPR_U32(ctx, 31, 0x56006Cu);
    ctx->pc = 0x560068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560064u;
    // 0x560068: 0x24845a28  addiu       $a0, $a0, 0x5A28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x560064u, 0x56006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56006Cu;
label_56006c:
    // 0x56006c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x56006Cu;
    {
        const bool branch_taken_0x56006c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56006c) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x560074u;
label_560074:
    // 0x560074: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x560074u;
    {
        const bool branch_taken_0x560074 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x560078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560074u;
        // 0x560078: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560074) {
            ctx->pc = 0x560090u;
            goto label_560090;
        }
    }
    ctx->pc = 0x56007Cu;
    // 0x56007c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x56007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x560080: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x560080u;
    {
        const bool branch_taken_0x560080 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x560084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560080u;
        // 0x560084: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560080) {
            ctx->pc = 0x560098u;
            goto label_560098;
        }
    }
    ctx->pc = 0x560088u;
    // 0x560088: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x560088u;
    {
        const bool branch_taken_0x560088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x560088) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x560090u;
label_560090:
    // 0x560090: 0x16820025  bne         $s4, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x560090u;
    {
        const bool branch_taken_0x560090 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x560094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560090u;
        // 0x560094: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560090) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x560098u;
label_560098:
    // 0x560098: 0x8c420118  lw          $v0, 0x118($v0)
    ctx->pc = 0x560098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 280)));
    // 0x56009c: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x56009cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5600a0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5600A0u;
    {
        const bool branch_taken_0x5600a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5600A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5600A0u;
        // 0x5600a4: 0x30421000  andi        $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5600a0) {
            ctx->pc = 0x5600D4u;
            goto label_5600d4;
        }
    }
    ctx->pc = 0x5600A8u;
    // 0x5600a8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5600A8u;
    {
        const bool branch_taken_0x5600a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5600ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5600A8u;
        // 0x5600ac: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5600a8) {
            ctx->pc = 0x5600D8u;
            goto label_5600d8;
        }
    }
    ctx->pc = 0x5600B0u;
    // 0x5600b0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5600B0u;
    SET_GPR_U32(ctx, 31, 0x5600B8u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5600B0u, 0x5600B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5600B8u;
label_5600b8:
    // 0x5600b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5600b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5600bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5600BCu;
    {
        const bool branch_taken_0x5600bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5600C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5600BCu;
        // 0x5600c0: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5600bc) {
            ctx->pc = 0x5600D8u;
            goto label_5600d8;
        }
    }
    ctx->pc = 0x5600C4u;
    // 0x5600c4: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x5600c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x5600c8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5600c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5600cc: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x5600CCu;
    SET_GPR_U32(ctx, 31, 0x5600D4u);
    ctx->pc = 0x5600D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5600CCu;
    // 0x5600d0: 0x24845a38  addiu       $a0, $a0, 0x5A38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x5600CCu, 0x5600D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5600D4u;
label_5600d4:
    // 0x5600d4: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x5600d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_5600d8:
    // 0x5600d8: 0x8c620118  lw          $v0, 0x118($v1)
    ctx->pc = 0x5600d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x5600dc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5600dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5600e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5600E0u;
    {
        const bool branch_taken_0x5600e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5600E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5600E0u;
        // 0x5600e4: 0x3c04008b  lui         $a0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5600e0) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x5600E8u;
    // 0x5600e8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5600e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5600ec: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x5600ECu;
    SET_GPR_U32(ctx, 31, 0x5600F4u);
    ctx->pc = 0x5600F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5600ECu;
    // 0x5600f0: 0x24845a48  addiu       $a0, $a0, 0x5A48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x5600ECu, 0x5600F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5600F4u;
label_5600f4:
    // 0x5600f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5600f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5600f8: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5600f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5600fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5600FCu;
    {
        const bool branch_taken_0x5600fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5600FCu;
        // 0x560100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5600fc) {
            ctx->pc = 0x560114u;
            goto label_560114;
        }
    }
    ctx->pc = 0x560104u;
    // 0x560104: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x560104u;
    SET_GPR_U32(ctx, 31, 0x56010Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x560104u, 0x56010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56010Cu;
label_56010c:
    // 0x56010c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56010Cu;
    {
        const bool branch_taken_0x56010c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56010Cu;
        // 0x560110: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56010c) {
            ctx->pc = 0x560118u;
            goto label_560118;
        }
    }
    ctx->pc = 0x560114u;
label_560114:
    // 0x560114: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x560114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_560118:
    // 0x560118: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560118u;
    {
        const bool branch_taken_0x560118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560118u;
        // 0x56011c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560118) {
            ctx->pc = 0x560128u;
            goto label_560128;
        }
    }
    ctx->pc = 0x560120u;
    // 0x560120: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x560120u;
    SET_GPR_U32(ctx, 31, 0x560128u);
    ctx->pc = 0x560124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560120u;
    // 0x560124: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x560120u, 0x560128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560128u;
label_560128:
    // 0x560128: 0x12400038  beqz        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x560128u;
    {
        const bool branch_taken_0x560128 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x56012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560128u;
        // 0x56012c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560128) {
            ctx->pc = 0x56020Cu;
            goto label_56020c;
        }
    }
    ctx->pc = 0x560130u;
    // 0x560130: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x560130u;
    {
        const bool branch_taken_0x560130 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x560134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560130u;
        // 0x560134: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560130) {
            ctx->pc = 0x560150u;
            goto label_560150;
        }
    }
    ctx->pc = 0x560138u;
    // 0x560138: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x560138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56013c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56013cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x560140: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x560140u;
    SET_GPR_U32(ctx, 31, 0x560148u);
    ctx->pc = 0x560144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560140u;
    // 0x560144: 0x24846778  addiu       $a0, $a0, 0x6778 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x560140u, 0x560148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560148u;
label_560148:
    // 0x560148: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x560148u;
    {
        const bool branch_taken_0x560148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x560148) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x560150u;
label_560150:
    // 0x560150: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x560150u;
    {
        const bool branch_taken_0x560150 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x560154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560150u;
        // 0x560154: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560150) {
            ctx->pc = 0x5601C4u;
            goto label_5601c4;
        }
    }
    ctx->pc = 0x560158u;
    // 0x560158: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x560158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x56015c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56015cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x560160: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x560160u;
    SET_GPR_U32(ctx, 31, 0x560168u);
    ctx->pc = 0x560164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560160u;
    // 0x560164: 0x24845a60  addiu       $a0, $a0, 0x5A60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x560160u, 0x560168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560168u;
label_560168:
    // 0x560168: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x560168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56016c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x56016cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x560170: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x560170u;
    {
        const bool branch_taken_0x560170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560170u;
        // 0x560174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560170) {
            ctx->pc = 0x560188u;
            goto label_560188;
        }
    }
    ctx->pc = 0x560178u;
    // 0x560178: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x560178u;
    SET_GPR_U32(ctx, 31, 0x560180u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x560178u, 0x560180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560180u;
label_560180:
    // 0x560180: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x560180u;
    {
        const bool branch_taken_0x560180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560180u;
        // 0x560184: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560180) {
            ctx->pc = 0x56018Cu;
            goto label_56018c;
        }
    }
    ctx->pc = 0x560188u;
label_560188:
    // 0x560188: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x560188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56018c:
    // 0x56018c: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x56018Cu;
    {
        const bool branch_taken_0x56018c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56018Cu;
        // 0x560190: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56018c) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x560194u;
    // 0x560194: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x560194u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x560198: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x560198u;
    {
        const bool branch_taken_0x560198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x560198) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x5601A0u;
    // 0x5601a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5601A0u;
    SET_GPR_U32(ctx, 31, 0x5601A8u);
    ctx->pc = 0x5601A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5601A0u;
    // 0x5601a4: 0x3c160fff  lui         $s6, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)4095 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5601A0u, 0x5601A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5601A8u;
label_5601a8:
    // 0x5601a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5601a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5601ac: 0x24170012  addiu       $s7, $zero, 0x12
    ctx->pc = 0x5601acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5601b0: 0x36d6ffff  ori         $s6, $s6, 0xFFFF
    ctx->pc = 0x5601b0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
    // 0x5601b4: 0xc19f778  jal         func_67DDE0
    ctx->pc = 0x5601B4u;
    SET_GPR_U32(ctx, 31, 0x5601BCu);
    ctx->pc = 0x5601B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5601B4u;
    // 0x5601b8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDE0u, 0x5601B4u, 0x5601BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5601BCu;
label_5601bc:
    // 0x5601bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5601BCu;
    {
        const bool branch_taken_0x5601bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5601bc) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x5601C4u;
label_5601c4:
    // 0x5601c4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5601C4u;
    {
        const bool branch_taken_0x5601c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5601C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5601C4u;
        // 0x5601c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5601c4) {
            ctx->pc = 0x5601D4u;
            goto label_5601d4;
        }
    }
    ctx->pc = 0x5601CCu;
    // 0x5601cc: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5601CCu;
    {
        const bool branch_taken_0x5601cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5601D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5601CCu;
        // 0x5601d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5601cc) {
            ctx->pc = 0x5601ECu;
            goto label_5601ec;
        }
    }
    ctx->pc = 0x5601D4u;
label_5601d4:
    // 0x5601d4: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x5601d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x5601d8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5601d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5601dc: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x5601DCu;
    SET_GPR_U32(ctx, 31, 0x5601E4u);
    ctx->pc = 0x5601E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5601DCu;
    // 0x5601e0: 0x24845a70  addiu       $a0, $a0, 0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x5601DCu, 0x5601E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5601E4u;
label_5601e4:
    // 0x5601e4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5601E4u;
    {
        const bool branch_taken_0x5601e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5601e4) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x5601ECu;
label_5601ec:
    // 0x5601ec: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5601ECu;
    {
        const bool branch_taken_0x5601ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5601ec) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x5601F4u;
    // 0x5601f4: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x5601f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x5601f8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5601f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5601fc: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x5601FCu;
    SET_GPR_U32(ctx, 31, 0x560204u);
    ctx->pc = 0x560200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5601FCu;
    // 0x560200: 0x24845a80  addiu       $a0, $a0, 0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x5601FCu, 0x560204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560204u;
label_560204:
    // 0x560204: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x560204u;
    {
        const bool branch_taken_0x560204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x560204) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x56020Cu;
label_56020c:
    // 0x56020c: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x56020cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560210: 0x8c440118  lw          $a0, 0x118($v0)
    ctx->pc = 0x560210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 280)));
    // 0x560214: 0x30830400  andi        $v1, $a0, 0x400
    ctx->pc = 0x560214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
    // 0x560218: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x560218u;
    {
        const bool branch_taken_0x560218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560218u;
        // 0x56021c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560218) {
            ctx->pc = 0x560230u;
            goto label_560230;
        }
    }
    ctx->pc = 0x560220u;
    // 0x560220: 0x1682000f  bne         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x560220u;
    {
        const bool branch_taken_0x560220 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x560224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560220u;
        // 0x560224: 0x30820200  andi        $v0, $a0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560220) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x560228u;
    // 0x560228: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x560228u;
    {
        const bool branch_taken_0x560228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560228) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x560230u;
label_560230:
    // 0x560230: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x560230u;
    SET_GPR_U32(ctx, 31, 0x560238u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x560230u, 0x560238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560238u;
label_560238:
    // 0x560238: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x560238u;
    {
        const bool branch_taken_0x560238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x560238) {
            ctx->pc = 0x56023Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560238u;
            // 0x56023c: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x560254u;
            goto label_560254;
        }
    }
    ctx->pc = 0x560240u;
    // 0x560240: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x560240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x560244: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x560244u;
    SET_GPR_U32(ctx, 31, 0x56024Cu);
    ctx->pc = 0x560248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560244u;
    // 0x560248: 0x24845a98  addiu       $a0, $a0, 0x5A98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x560244u, 0x56024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56024Cu;
label_56024c:
    // 0x56024c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56024Cu;
    {
        const bool branch_taken_0x56024c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56024Cu;
        // 0x560250: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56024c) {
            ctx->pc = 0x560260u;
            goto label_560260;
        }
    }
    ctx->pc = 0x560254u;
label_560254:
    // 0x560254: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x560254u;
    SET_GPR_U32(ctx, 31, 0x56025Cu);
    ctx->pc = 0x560258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560254u;
    // 0x560258: 0x24846780  addiu       $a0, $a0, 0x6780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x560254u, 0x56025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56025Cu;
label_56025c:
    // 0x56025c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56025cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_560260:
    // 0x560260: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x560260u;
    {
        const bool branch_taken_0x560260 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x560264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560260u;
        // 0x560264: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560260) {
            ctx->pc = 0x560290u;
            goto label_560290;
        }
    }
    ctx->pc = 0x560268u;
    // 0x560268: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x560268u;
    SET_GPR_U32(ctx, 31, 0x560270u);
    ctx->pc = 0x56026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560268u;
    // 0x56026c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x560268u, 0x560270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560270u;
label_560270:
    // 0x560270: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x560270u;
    SET_GPR_U32(ctx, 31, 0x560278u);
    ctx->pc = 0x560274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560270u;
    // 0x560274: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x560270u, 0x560278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560278u;
label_560278:
    // 0x560278: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x560278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56027c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x56027cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560280: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x560280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560284: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x560284u;
    SET_GPR_U32(ctx, 31, 0x56028Cu);
    ctx->pc = 0x560288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560284u;
    // 0x560288: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x560284u, 0x56028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56028Cu;
label_56028c:
    // 0x56028c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x56028cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_560290:
    // 0x560290: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x560290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x560294: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x560294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x560298: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x560298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56029c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x56029cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5602a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5602a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5602a4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5602a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5602a8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5602a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5602ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5602acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5602b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5602B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5602B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5602B0u;
        // 0x5602b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5602B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5602B8u;
}
