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

// Function: sub_006AC6F0
// Address: 0x6ac6f0 - 0x6acd48
void sub_006AC6F0_0x6ac6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AC6F0_0x6ac6f0");
#endif

    switch (ctx->pc) {
        case 0x6ac740u: goto label_6ac740;
        case 0x6ac770u: goto label_6ac770;
        case 0x6ac7c8u: goto label_6ac7c8;
        case 0x6ac7d8u: goto label_6ac7d8;
        case 0x6ac820u: goto label_6ac820;
        case 0x6ac854u: goto label_6ac854;
        case 0x6ac864u: goto label_6ac864;
        case 0x6ac880u: goto label_6ac880;
        case 0x6ac8c8u: goto label_6ac8c8;
        case 0x6ac978u: goto label_6ac978;
        case 0x6ac98cu: goto label_6ac98c;
        case 0x6ac9acu: goto label_6ac9ac;
        case 0x6ac9b4u: goto label_6ac9b4;
        case 0x6ac9c8u: goto label_6ac9c8;
        case 0x6ac9d8u: goto label_6ac9d8;
        case 0x6ac9ecu: goto label_6ac9ec;
        case 0x6aca10u: goto label_6aca10;
        case 0x6aca2cu: goto label_6aca2c;
        case 0x6aca8cu: goto label_6aca8c;
        case 0x6acaacu: goto label_6acaac;
        case 0x6acae8u: goto label_6acae8;
        case 0x6acaf8u: goto label_6acaf8;
        case 0x6acb1cu: goto label_6acb1c;
        case 0x6acb2cu: goto label_6acb2c;
        case 0x6acb40u: goto label_6acb40;
        case 0x6acb54u: goto label_6acb54;
        case 0x6acb88u: goto label_6acb88;
        case 0x6acba8u: goto label_6acba8;
        case 0x6acbbcu: goto label_6acbbc;
        case 0x6acbf4u: goto label_6acbf4;
        case 0x6acbfcu: goto label_6acbfc;
        case 0x6acc10u: goto label_6acc10;
        case 0x6acc20u: goto label_6acc20;
        case 0x6acc30u: goto label_6acc30;
        case 0x6acc44u: goto label_6acc44;
        case 0x6acc5cu: goto label_6acc5c;
        case 0x6acc94u: goto label_6acc94;
        case 0x6accacu: goto label_6accac;
        case 0x6acd04u: goto label_6acd04;
        case 0x6acd0cu: goto label_6acd0c;
        default: break;
    }

    ctx->pc = 0x6ac6f0u;

    // 0x6ac6f0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x6ac6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x6ac6f4: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x6ac6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x6ac6f8: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x6ac6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x6ac6fc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6ac6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac700: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x6ac700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x6ac704: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ac704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac708: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x6ac708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x6ac70c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ac70cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac710: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x6ac710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x6ac714: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6ac714u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac718: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x6ac718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x6ac71c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6ac71cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac720: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x6ac720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x6ac724: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x6ac724u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x6ac728: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x6ac728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x6ac72c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x6ac72cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x6ac730: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x6ac730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x6ac734: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6ac734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6ac738: 0xc1ab352  jal         func_6ACD48
    ctx->pc = 0x6AC738u;
    SET_GPR_U32(ctx, 31, 0x6AC740u);
    ctx->pc = 0x6AC73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC738u;
    // 0x6ac73c: 0xa7a00080  sh          $zero, 0x80($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACD48u, 0x6AC738u, 0x6AC740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC740u;
label_6ac740:
    // 0x6ac740: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6ac740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6ac744: 0x8f84b6f8  lw          $a0, -0x4908($gp)
    ctx->pc = 0x6ac744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
    // 0x6ac748: 0x2462c0b0  addiu       $v0, $v1, -0x3F50
    ctx->pc = 0x6ac748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951088));
    // 0x6ac74c: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x6ac74cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac750: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x6ac750u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C0BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86C0BCu, _value); } while (0);
    // 0x6ac754: 0x2484003c  addiu       $a0, $a0, 0x3C
    ctx->pc = 0x6ac754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x6ac758: 0xac60c0b0  sw          $zero, -0x3F50($v1)
    ctx->pc = 0x6ac758u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C0B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86C0B0u, _value); } while (0);
    // 0x6ac75c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x6ac75cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6ac760: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x6ac760u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C0B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C0B4u, _value); } while (0);
    // 0x6ac764: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ac764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac768: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6AC768u;
    SET_GPR_U32(ctx, 31, 0x6AC770u);
    ctx->pc = 0x6AC76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC768u;
    // 0x6ac76c: 0xac530008  sw          $s3, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6AC768u, 0x6AC770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC770u;
label_6ac770:
    // 0x6ac770: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x6ac770u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x6ac774: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x6ac774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x6ac778: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ac778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ac77c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6ac77cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ac780: 0x10400162  beqz        $v0, . + 4 + (0x162 << 2)
    ctx->pc = 0x6AC780u;
    {
        const bool branch_taken_0x6ac780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC780u;
        // 0x6ac784: 0x2e220006  sltiu       $v0, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac780) {
            ctx->pc = 0x6ACD0Cu;
            goto label_6acd0c;
        }
    }
    ctx->pc = 0x6AC788u;
    // 0x6ac788: 0x10400160  beqz        $v0, . + 4 + (0x160 << 2)
    ctx->pc = 0x6AC788u;
    {
        const bool branch_taken_0x6ac788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC788u;
        // 0x6ac78c: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac788) {
            ctx->pc = 0x6ACD0Cu;
            goto label_6acd0c;
        }
    }
    ctx->pc = 0x6AC790u;
    // 0x6ac790: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x6ac790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ac794: 0x1040015d  beqz        $v0, . + 4 + (0x15D << 2)
    ctx->pc = 0x6AC794u;
    {
        const bool branch_taken_0x6ac794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC794u;
        // 0x6ac798: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac794) {
            ctx->pc = 0x6ACD0Cu;
            goto label_6acd0c;
        }
    }
    ctx->pc = 0x6AC79Cu;
    // 0x6ac79c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x6ac79cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ac7a0: 0x1040015a  beqz        $v0, . + 4 + (0x15A << 2)
    ctx->pc = 0x6AC7A0u;
    {
        const bool branch_taken_0x6ac7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC7A0u;
        // 0x6ac7a4: 0x2e02000b  sltiu       $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac7a0) {
            ctx->pc = 0x6ACD0Cu;
            goto label_6acd0c;
        }
    }
    ctx->pc = 0x6AC7A8u;
    // 0x6ac7a8: 0x10400158  beqz        $v0, . + 4 + (0x158 << 2)
    ctx->pc = 0x6AC7A8u;
    {
        const bool branch_taken_0x6ac7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC7A8u;
        // 0x6ac7ac: 0x9383b704  lbu         $v1, -0x48FC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac7a8) {
            ctx->pc = 0x6ACD0Cu;
            goto label_6acd0c;
        }
    }
    ctx->pc = 0x6AC7B0u;
    // 0x6ac7b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ac7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ac7b4: 0x14620156  bne         $v1, $v0, . + 4 + (0x156 << 2)
    ctx->pc = 0x6AC7B4u;
    {
        const bool branch_taken_0x6ac7b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC7B4u;
        // 0x6ac7b8: 0x97a20080  lhu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac7b4) {
            ctx->pc = 0x6ACD10u;
            goto label_6acd10;
        }
    }
    ctx->pc = 0x6AC7BCu;
    // 0x6ac7bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ac7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac7c0: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6AC7C0u;
    SET_GPR_U32(ctx, 31, 0x6AC7C8u);
    ctx->pc = 0x6AC7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC7C0u;
    // 0x6ac7c4: 0x3c105941  lui         $s0, 0x5941 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22849 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6AC7C0u, 0x6AC7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC7C8u;
label_6ac7c8:
    // 0x6ac7c8: 0x36104c50  ori         $s0, $s0, 0x4C50
    ctx->pc = 0x6ac7c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)19536);
    // 0x6ac7cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ac7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac7d0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC7D0u;
    SET_GPR_U32(ctx, 31, 0x6AC7D8u);
    ctx->pc = 0x6AC7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC7D0u;
    // 0x6ac7d4: 0x3c124147  lui         $s2, 0x4147 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16711 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC7D0u, 0x6AC7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC7D8u;
label_6ac7d8:
    // 0x6ac7d8: 0x36524c50  ori         $s2, $s2, 0x4C50
    ctx->pc = 0x6ac7d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)19536);
    // 0x6ac7dc: 0x3c034147  lui         $v1, 0x4147
    ctx->pc = 0x6ac7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16711 << 16));
    // 0x6ac7e0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x6ac7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x6ac7e4: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x6ac7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x6ac7e8: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x6ac7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x6ac7ec: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6ac7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6ac7f0: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x6ac7f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x6ac7f4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6ac7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6ac7f8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x6ac7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x6ac7fc: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x6ac7fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x6ac800: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x6ac800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x6ac804: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6ac804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6ac808: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x6ac808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x6ac80c: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x6ac80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x6ac810: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x6ac810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x6ac814: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6ac814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x6ac818: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC818u;
    SET_GPR_U32(ctx, 31, 0x6AC820u);
    ctx->pc = 0x6AC81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC818u;
    // 0x6ac81c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC818u, 0x6AC820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC820u;
label_6ac820:
    // 0x6ac820: 0x242800a  movz        $s0, $s2, $v0
    ctx->pc = 0x6ac820u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x6ac824: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x6ac824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6ac828: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x6ac828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x6ac82c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ac82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ac830: 0xafbd0038  sw          $sp, 0x38($sp)
    ctx->pc = 0x6ac830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 29));
    // 0x6ac834: 0x27a2003c  addiu       $v0, $sp, 0x3C
    ctx->pc = 0x6ac834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6ac838: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x6ac838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x6ac83c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6ac83cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac840: 0xafb3003c  sw          $s3, 0x3C($sp)
    ctx->pc = 0x6ac840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 19));
    // 0x6ac844: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x6ac844u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac848: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x6ac848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x6ac84c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6AC84Cu;
    SET_GPR_U32(ctx, 31, 0x6AC854u);
    ctx->pc = 0x6AC850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC84Cu;
    // 0x6ac850: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6AC84Cu, 0x6AC854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC854u;
label_6ac854:
    // 0x6ac854: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x6ac854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x6ac858: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ac858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac85c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6AC85Cu;
    SET_GPR_U32(ctx, 31, 0x6AC864u);
    ctx->pc = 0x6AC860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC85Cu;
    // 0x6ac860: 0xaf82b708  sw          $v0, -0x48F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6AC85Cu, 0x6AC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC864u;
label_6ac864:
    // 0x6ac864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ac864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac868: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ac868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac86c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ac86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac870: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ac870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac874: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x6ac874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x6ac878: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x6AC878u;
    SET_GPR_U32(ctx, 31, 0x6AC880u);
    ctx->pc = 0x6AC87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC878u;
    // 0x6ac87c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x6AC878u, 0x6AC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC880u;
label_6ac880:
    // 0x6ac880: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ac880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac884: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AC884u;
    {
        const bool branch_taken_0x6ac884 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC884u;
        // 0x6ac888: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac884) {
            ctx->pc = 0x6AC8A4u;
            goto label_6ac8a4;
        }
    }
    ctx->pc = 0x6AC88Cu;
    // 0x6ac88c: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AC88Cu;
    {
        const bool branch_taken_0x6ac88c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6AC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC88Cu;
        // 0x6ac890: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac88c) {
            ctx->pc = 0x6AC8A4u;
            goto label_6ac8a4;
        }
    }
    ctx->pc = 0x6AC894u;
    // 0x6ac894: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC894u;
    {
        const bool branch_taken_0x6ac894 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6AC898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC894u;
        // 0x6ac898: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac894) {
            ctx->pc = 0x6AC8A4u;
            goto label_6ac8a4;
        }
    }
    ctx->pc = 0x6AC89Cu;
    // 0x6ac89c: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6AC89Cu;
    {
        const bool branch_taken_0x6ac89c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC89Cu;
        // 0x6ac8a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac89c) {
            ctx->pc = 0x6AC8A8u;
            goto label_6ac8a8;
        }
    }
    ctx->pc = 0x6AC8A4u;
label_6ac8a4:
    // 0x6ac8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ac8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ac8a8:
    // 0x6ac8a8: 0x10400118  beqz        $v0, . + 4 + (0x118 << 2)
    ctx->pc = 0x6AC8A8u;
    {
        const bool branch_taken_0x6ac8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC8A8u;
        // 0x6ac8ac: 0x3c07008e  lui         $a3, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac8a8) {
            ctx->pc = 0x6ACD0Cu;
            goto label_6acd0c;
        }
    }
    ctx->pc = 0x6AC8B0u;
    // 0x6ac8b0: 0x8f84b708  lw          $a0, -0x48F8($gp)
    ctx->pc = 0x6ac8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948616)));
    // 0x6ac8b4: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x6ac8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6ac8b8: 0x24e73838  addiu       $a3, $a3, 0x3838
    ctx->pc = 0x6ac8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14392));
    // 0x6ac8bc: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x6ac8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x6ac8c0: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x6AC8C0u;
    SET_GPR_U32(ctx, 31, 0x6AC8C8u);
    ctx->pc = 0x6AC8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC8C0u;
    // 0x6ac8c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x6AC8C0u, 0x6AC8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC8C8u;
label_6ac8c8:
    // 0x6ac8c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ac8c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac8cc: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AC8CCu;
    {
        const bool branch_taken_0x6ac8cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC8CCu;
        // 0x6ac8d0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac8cc) {
            ctx->pc = 0x6AC8ECu;
            goto label_6ac8ec;
        }
    }
    ctx->pc = 0x6AC8D4u;
    // 0x6ac8d4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AC8D4u;
    {
        const bool branch_taken_0x6ac8d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6AC8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC8D4u;
        // 0x6ac8d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac8d4) {
            ctx->pc = 0x6AC8ECu;
            goto label_6ac8ec;
        }
    }
    ctx->pc = 0x6AC8DCu;
    // 0x6ac8dc: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC8DCu;
    {
        const bool branch_taken_0x6ac8dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6AC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC8DCu;
        // 0x6ac8e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac8dc) {
            ctx->pc = 0x6AC8ECu;
            goto label_6ac8ec;
        }
    }
    ctx->pc = 0x6AC8E4u;
    // 0x6ac8e4: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6AC8E4u;
    {
        const bool branch_taken_0x6ac8e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC8E4u;
        // 0x6ac8e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac8e4) {
            ctx->pc = 0x6AC8F0u;
            goto label_6ac8f0;
        }
    }
    ctx->pc = 0x6AC8ECu;
label_6ac8ec:
    // 0x6ac8ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ac8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ac8f0:
    // 0x6ac8f0: 0x10400104  beqz        $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x6AC8F0u;
    {
        const bool branch_taken_0x6ac8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC8F0u;
        // 0x6ac8f4: 0x3c034449  lui         $v1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac8f0) {
            ctx->pc = 0x6ACD04u;
            goto label_6acd04;
        }
    }
    ctx->pc = 0x6AC8F8u;
    // 0x6ac8f8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x6ac8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6ac8fc: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x6ac8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x6ac900: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x6ac900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x6ac904: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x6ac904u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x6ac908: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x6ac908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x6ac90c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x6ac90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x6ac910: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6ac910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6ac914: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x6ac914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x6ac918: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6ac918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6ac91c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x6ac91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x6ac920: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x6ac920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6ac924: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x6ac924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x6ac928: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6ac928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ac92c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x6ac92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x6ac930: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x6ac930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x6ac934: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x6ac934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x6ac938: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ac938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac93c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x6ac93cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x6ac940: 0x27be0080  addiu       $fp, $sp, 0x80
    ctx->pc = 0x6ac940u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6ac944: 0xae840004  sw          $a0, 0x4($s4)
    ctx->pc = 0x6ac944u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 4));
    // 0x6ac948: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x6ac948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
    // 0x6ac94c: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x6ac94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6ac950: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x6ac950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x6ac954: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x6ac954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x6ac958: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x6ac958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x6ac95c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x6ac95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x6ac960: 0xaec40004  sw          $a0, 0x4($s6)
    ctx->pc = 0x6ac960u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 4));
    // 0x6ac964: 0x1640004c  bnez        $s2, . + 4 + (0x4C << 2)
    ctx->pc = 0x6AC964u;
    {
        const bool branch_taken_0x6ac964 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC964u;
        // 0x6ac968: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac964) {
            ctx->pc = 0x6ACA98u;
            goto label_6aca98;
        }
    }
    ctx->pc = 0x6AC96Cu;
    // 0x6ac96c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x6ac96cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x6ac970: 0x36940003  ori         $s4, $s4, 0x3
    ctx->pc = 0x6ac970u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)3);
    // 0x6ac974: 0x0  nop
    ctx->pc = 0x6ac974u;
    // NOP
label_6ac978:
    // 0x6ac978: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x6ac978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x6ac97c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6ac97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ac980: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ac980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac984: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6AC984u;
    SET_GPR_U32(ctx, 31, 0x6AC98Cu);
    ctx->pc = 0x6AC988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC984u;
    // 0x6ac988: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6AC984u, 0x6AC98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC98Cu;
label_6ac98c:
    // 0x6ac98c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ac98cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac990: 0x1640003f  bnez        $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x6AC990u;
    {
        const bool branch_taken_0x6ac990 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC990u;
        // 0x6ac994: 0x26150001  addiu       $s5, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac990) {
            ctx->pc = 0x6ACA90u;
            goto label_6aca90;
        }
    }
    ctx->pc = 0x6AC998u;
    // 0x6ac998: 0x93a50060  lbu         $a1, 0x60($sp)
    ctx->pc = 0x6ac998u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ac99c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6ac99cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ac9a0: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x6ac9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ac9a4: 0xc19254e  jal         func_649538
    ctx->pc = 0x6AC9A4u;
    SET_GPR_U32(ctx, 31, 0x6AC9ACu);
    ctx->pc = 0x6AC9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC9A4u;
    // 0x6ac9a8: 0x8fb30050  lw          $s3, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x6AC9A4u, 0x6AC9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC9ACu;
label_6ac9ac:
    // 0x6ac9ac: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC9ACu;
    SET_GPR_U32(ctx, 31, 0x6AC9B4u);
    ctx->pc = 0x6AC9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC9ACu;
    // 0x6ac9b0: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC9ACu, 0x6AC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC9B4u;
label_6ac9b4:
    // 0x6ac9b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AC9B4u;
    {
        const bool branch_taken_0x6ac9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ac9b4) {
            ctx->pc = 0x6AC9CCu;
            goto label_6ac9cc;
        }
    }
    ctx->pc = 0x6AC9BCu;
    // 0x6ac9bc: 0x132400  sll         $a0, $s3, 16
    ctx->pc = 0x6ac9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x6ac9c0: 0xc1864ac  jal         func_6192B0
    ctx->pc = 0x6AC9C0u;
    SET_GPR_U32(ctx, 31, 0x6AC9C8u);
    ctx->pc = 0x6AC9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC9C0u;
    // 0x6ac9c4: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6192B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6192B0u, 0x6AC9C0u, 0x6AC9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC9C8u;
label_6ac9c8:
    // 0x6ac9c8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x6ac9c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6ac9cc:
    // 0x6ac9cc: 0x1630001b  bne         $s1, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6AC9CCu;
    {
        const bool branch_taken_0x6ac9cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x6ac9cc) {
            ctx->pc = 0x6ACA3Cu;
            goto label_6aca3c;
        }
    }
    ctx->pc = 0x6AC9D4u;
    // 0x6ac9d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ac9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ac9d8:
    // 0x6ac9d8: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6ac9d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ac9dc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AC9DCu;
    {
        const bool branch_taken_0x6ac9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC9DCu;
        // 0x6ac9e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac9dc) {
            ctx->pc = 0x6AC9FCu;
            goto label_6ac9fc;
        }
    }
    ctx->pc = 0x6AC9E4u;
    // 0x6ac9e4: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x6AC9E4u;
    SET_GPR_U32(ctx, 31, 0x6AC9ECu);
    ctx->pc = 0x6AC9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC9E4u;
    // 0x6ac9e8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x6AC9E4u, 0x6AC9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC9ECu;
label_6ac9ec:
    // 0x6ac9ec: 0x5453fffa  bnel        $v0, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6AC9ECu;
    {
        const bool branch_taken_0x6ac9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x6ac9ec) {
            ctx->pc = 0x6AC9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AC9ECu;
            // 0x6ac9f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AC9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ac9d8;
        }
    }
    ctx->pc = 0x6AC9F4u;
    // 0x6ac9f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6ac9f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac9f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ac9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ac9fc:
    // 0x6ac9fc: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6AC9FCu;
    {
        const bool branch_taken_0x6ac9fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ACA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC9FCu;
        // 0x6aca00: 0x3c054149  lui         $a1, 0x4149 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16713 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac9fc) {
            ctx->pc = 0x6ACA3Cu;
            goto label_6aca3c;
        }
    }
    ctx->pc = 0x6ACA04u;
    // 0x6aca04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aca04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca08: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6ACA08u;
    SET_GPR_U32(ctx, 31, 0x6ACA10u);
    ctx->pc = 0x6ACA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACA08u;
    // 0x6aca0c: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6ACA08u, 0x6ACA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACA10u;
label_6aca10:
    // 0x6aca10: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6ACA10u;
    {
        const bool branch_taken_0x6aca10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACA10u;
        // 0x6aca14: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aca10) {
            ctx->pc = 0x6ACA3Cu;
            goto label_6aca3c;
        }
    }
    ctx->pc = 0x6ACA18u;
    // 0x6aca18: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6aca18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca20: 0x24452f40  addiu       $a1, $v0, 0x2F40
    ctx->pc = 0x6aca20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12096));
    // 0x6aca24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACA24u;
    SET_GPR_U32(ctx, 31, 0x6ACA2Cu);
    ctx->pc = 0x6ACA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACA24u;
    // 0x6aca28: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACA24u, 0x6ACA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACA2Cu;
label_6aca2c:
    // 0x6aca2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6aca2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca30: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x6ACA30u;
    {
        const bool branch_taken_0x6aca30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACA30u;
        // 0x6aca34: 0x97a20090  lhu         $v0, 0x90($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aca30) {
            ctx->pc = 0x6ACA3Cu;
            goto label_6aca3c;
        }
    }
    ctx->pc = 0x6ACA38u;
    // 0x6aca38: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x6aca38u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6aca3c:
    // 0x6aca3c: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x6ACA3Cu;
    {
        const bool branch_taken_0x6aca3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACA3Cu;
        // 0x6aca40: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aca3c) {
            ctx->pc = 0x6ACA90u;
            goto label_6aca90;
        }
    }
    ctx->pc = 0x6ACA44u;
    // 0x6aca44: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6aca44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6aca48: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x6aca48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x6aca4c: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x6aca4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x6aca50: 0x8fb10050  lw          $s1, 0x50($sp)
    ctx->pc = 0x6aca50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6aca54: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x6aca54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6aca58: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6aca58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6aca5c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x6aca5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x6aca60: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6aca60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6aca64: 0x8f84b708  lw          $a0, -0x48F8($gp)
    ctx->pc = 0x6aca64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948616)));
    // 0x6aca68: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6aca68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca6c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x6aca6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x6aca70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6aca70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca74: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6aca74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x6aca78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6aca78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca7c: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x6aca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x6aca80: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6aca80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aca84: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x6ACA84u;
    SET_GPR_U32(ctx, 31, 0x6ACA8Cu);
    ctx->pc = 0x6ACA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACA84u;
    // 0x6aca88: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x6ACA84u, 0x6ACA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACA8Cu;
label_6aca8c:
    // 0x6aca8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6aca8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6aca90:
    // 0x6aca90: 0x1240ffb9  beqz        $s2, . + 4 + (-0x47 << 2)
    ctx->pc = 0x6ACA90u;
    {
        const bool branch_taken_0x6aca90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACA90u;
        // 0x6aca94: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aca90) {
            ctx->pc = 0x6AC978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ac978;
        }
    }
    ctx->pc = 0x6ACA98u;
label_6aca98:
    // 0x6aca98: 0x8ee2c0b0  lw          $v0, -0x3F50($s7)
    ctx->pc = 0x6aca98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
    // 0x6aca9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ACA9Cu;
    {
        const bool branch_taken_0x6aca9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACA9Cu;
        // 0x6acaa0: 0x26e4c0b0  addiu       $a0, $s7, -0x3F50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aca9c) {
            ctx->pc = 0x6ACAACu;
            goto label_6acaac;
        }
    }
    ctx->pc = 0x6ACAA4u;
    // 0x6acaa4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6ACAA4u;
    SET_GPR_U32(ctx, 31, 0x6ACAACu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6ACAA4u, 0x6ACAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACAACu;
label_6acaac:
    // 0x6acaac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6acaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6acab0: 0x26f6c0b0  addiu       $s6, $s7, -0x3F50
    ctx->pc = 0x6acab0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
    // 0x6acab4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6acab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6acab8: 0x3c15594a  lui         $s5, 0x594A
    ctx->pc = 0x6acab8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22858 << 16));
    // 0x6acabc: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x6acabcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
    // 0x6acac0: 0x36b54e49  ori         $s5, $s5, 0x4E49
    ctx->pc = 0x6acac0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)20041);
    // 0x6acac4: 0xaee0c0b0  sw          $zero, -0x3F50($s7)
    ctx->pc = 0x6acac4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294951088), GPR_U32(ctx, 0));
    // 0x6acac8: 0x3c144d41  lui         $s4, 0x4D41
    ctx->pc = 0x6acac8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19777 << 16));
    // 0x6acacc: 0x8fb30094  lw          $s3, 0x94($sp)
    ctx->pc = 0x6acaccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6acad0: 0x36944749  ori         $s4, $s4, 0x4749
    ctx->pc = 0x6acad0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)18249);
    // 0x6acad4: 0xa6c00004  sh          $zero, 0x4($s6)
    ctx->pc = 0x6acad4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6acad8: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x6acad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acadc: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x6acadcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
    // 0x6acae0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ACAE0u;
    SET_GPR_U32(ctx, 31, 0x6ACAE8u);
    ctx->pc = 0x6ACAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACAE0u;
    // 0x6acae4: 0x3c10008e  lui         $s0, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ACAE0u, 0x6ACAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACAE8u;
label_6acae8:
    // 0x6acae8: 0x26102f78  addiu       $s0, $s0, 0x2F78
    ctx->pc = 0x6acae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12152));
    // 0x6acaec: 0x282880a  movz        $s1, $s4, $v0
    ctx->pc = 0x6acaecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
    // 0x6acaf0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ACAF0u;
    SET_GPR_U32(ctx, 31, 0x6ACAF8u);
    ctx->pc = 0x6ACAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACAF0u;
    // 0x6acaf4: 0x8fb20094  lw          $s2, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ACAF0u, 0x6ACAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACAF8u;
label_6acaf8:
    // 0x6acaf8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x6acaf8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acafc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6acafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb00: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6acb00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb04: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6acb04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb08: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6acb08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb0c: 0x282500a  movz        $t2, $s4, $v0
    ctx->pc = 0x6acb0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 20));
    // 0x6acb10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6acb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACB14u;
    SET_GPR_U32(ctx, 31, 0x6ACB1Cu);
    ctx->pc = 0x6ACB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACB14u;
    // 0x6acb18: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACB14u, 0x6ACB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACB1Cu;
label_6acb1c:
    // 0x6acb1c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6ACB1Cu;
    {
        const bool branch_taken_0x6acb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACB1Cu;
        // 0x6acb20: 0x8ee2c0b0  lw          $v0, -0x3F50($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acb1c) {
            ctx->pc = 0x6ACB44u;
            goto label_6acb44;
        }
    }
    ctx->pc = 0x6ACB24u;
    // 0x6acb24: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ACB24u;
    SET_GPR_U32(ctx, 31, 0x6ACB2Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ACB24u, 0x6ACB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACB2Cu;
label_6acb2c:
    // 0x6acb2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6acb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb30: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x6acb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6acb34: 0x282200a  movz        $a0, $s4, $v0
    ctx->pc = 0x6acb34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 20));
    // 0x6acb38: 0xc19967c  jal         func_6659F0
    ctx->pc = 0x6ACB38u;
    SET_GPR_U32(ctx, 31, 0x6ACB40u);
    ctx->pc = 0x6ACB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACB38u;
    // 0x6acb3c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6659F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6659F0u, 0x6ACB38u, 0x6ACB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACB40u;
label_6acb40:
    // 0x6acb40: 0x8ee2c0b0  lw          $v0, -0x3F50($s7)
    ctx->pc = 0x6acb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
label_6acb44:
    // 0x6acb44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ACB44u;
    {
        const bool branch_taken_0x6acb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACB44u;
        // 0x6acb48: 0x26e4c0b0  addiu       $a0, $s7, -0x3F50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acb44) {
            ctx->pc = 0x6ACB54u;
            goto label_6acb54;
        }
    }
    ctx->pc = 0x6ACB4Cu;
    // 0x6acb4c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6ACB4Cu;
    SET_GPR_U32(ctx, 31, 0x6ACB54u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6ACB4Cu, 0x6ACB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACB54u;
label_6acb54:
    // 0x6acb54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6acb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6acb58: 0x26f0c0b0  addiu       $s0, $s7, -0x3F50
    ctx->pc = 0x6acb58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
    // 0x6acb5c: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x6acb5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6acb60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6acb60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6acb64: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6acb64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6acb68: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6acb68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6acb6c: 0xaee0c0b0  sw          $zero, -0x3F50($s7)
    ctx->pc = 0x6acb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294951088), GPR_U32(ctx, 0));
    // 0x6acb70: 0x24a52fc8  addiu       $a1, $a1, 0x2FC8
    ctx->pc = 0x6acb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12232));
    // 0x6acb74: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6acb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb78: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x6acb78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6acb7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6acb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACB80u;
    SET_GPR_U32(ctx, 31, 0x6ACB88u);
    ctx->pc = 0x6ACB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACB80u;
    // 0x6acb84: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACB80u, 0x6ACB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACB88u;
label_6acb88:
    // 0x6acb88: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ACB88u;
    {
        const bool branch_taken_0x6acb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACB88u;
        // 0x6acb8c: 0x8ee2c0b0  lw          $v0, -0x3F50($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acb88) {
            ctx->pc = 0x6ACBACu;
            goto label_6acbac;
        }
    }
    ctx->pc = 0x6ACB90u;
    // 0x6acb90: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6acb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6acb94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6acb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acb98: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x6acb98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6acb9c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x6acb9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6acba0: 0xc1920e4  jal         func_648390
    ctx->pc = 0x6ACBA0u;
    SET_GPR_U32(ctx, 31, 0x6ACBA8u);
    ctx->pc = 0x6ACBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACBA0u;
    // 0x6acba4: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648390u, 0x6ACBA0u, 0x6ACBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACBA8u;
label_6acba8:
    // 0x6acba8: 0x8ee2c0b0  lw          $v0, -0x3F50($s7)
    ctx->pc = 0x6acba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
label_6acbac:
    // 0x6acbac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ACBACu;
    {
        const bool branch_taken_0x6acbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACBACu;
        // 0x6acbb0: 0x26e4c0b0  addiu       $a0, $s7, -0x3F50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acbac) {
            ctx->pc = 0x6ACBBCu;
            goto label_6acbbc;
        }
    }
    ctx->pc = 0x6ACBB4u;
    // 0x6acbb4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6ACBB4u;
    SET_GPR_U32(ctx, 31, 0x6ACBBCu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6ACBB4u, 0x6ACBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACBBCu;
label_6acbbc:
    // 0x6acbbc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6acbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6acbc0: 0x26e3c0b0  addiu       $v1, $s7, -0x3F50
    ctx->pc = 0x6acbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
    // 0x6acbc4: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x6acbc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6acbc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6acbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6acbcc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6acbccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x6acbd0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6acbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6acbd4: 0xaee0c0b0  sw          $zero, -0x3F50($s7)
    ctx->pc = 0x6acbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294951088), GPR_U32(ctx, 0));
    // 0x6acbd8: 0x24a52ff0  addiu       $a1, $a1, 0x2FF0
    ctx->pc = 0x6acbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12272));
    // 0x6acbdc: 0x8fa700a4  lw          $a3, 0xA4($sp)
    ctx->pc = 0x6acbdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6acbe0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6acbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acbe4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6acbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acbe8: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6acbe8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6acbec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACBECu;
    SET_GPR_U32(ctx, 31, 0x6ACBF4u);
    ctx->pc = 0x6ACBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACBECu;
    // 0x6acbf0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACBECu, 0x6ACBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACBF4u;
label_6acbf4:
    // 0x6acbf4: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6ACBF4u;
    {
        const bool branch_taken_0x6acbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACBF4u;
        // 0x6acbf8: 0x8ee2c0b0  lw          $v0, -0x3F50($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acbf4) {
            ctx->pc = 0x6ACC9Cu;
            goto label_6acc9c;
        }
    }
    ctx->pc = 0x6ACBFCu;
label_6acbfc:
    // 0x6acbfc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6acbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6acc00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6acc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acc04: 0x24a53028  addiu       $a1, $a1, 0x3028
    ctx->pc = 0x6acc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12328));
    // 0x6acc08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACC08u;
    SET_GPR_U32(ctx, 31, 0x6ACC10u);
    ctx->pc = 0x6ACC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACC08u;
    // 0x6acc0c: 0x26e6c0b0  addiu       $a2, $s7, -0x3F50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACC08u, 0x6ACC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACC10u;
label_6acc10:
    // 0x6acc10: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6ACC10u;
    {
        const bool branch_taken_0x6acc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACC10u;
        // 0x6acc14: 0x8ee2c0b0  lw          $v0, -0x3F50($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acc10) {
            ctx->pc = 0x6ACC9Cu;
            goto label_6acc9c;
        }
    }
    ctx->pc = 0x6ACC18u;
    // 0x6acc18: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ACC18u;
    SET_GPR_U32(ctx, 31, 0x6ACC20u);
    ctx->pc = 0x6ACC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACC18u;
    // 0x6acc1c: 0x24100064  addiu       $s0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ACC18u, 0x6ACC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACC20u;
label_6acc20:
    // 0x6acc20: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6ACC20u;
    {
        const bool branch_taken_0x6acc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ACC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACC20u;
        // 0x6acc24: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acc20) {
            ctx->pc = 0x6ACC68u;
            goto label_6acc68;
        }
    }
    ctx->pc = 0x6ACC28u;
    // 0x6acc28: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x6ACC28u;
    SET_GPR_U32(ctx, 31, 0x6ACC30u);
    ctx->pc = 0x6ACC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACC28u;
    // 0x6acc2c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x6ACC28u, 0x6ACC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACC30u;
label_6acc30:
    // 0x6acc30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6acc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6acc34: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6ACC34u;
    {
        const bool branch_taken_0x6acc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6ACC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACC34u;
        // 0x6acc38: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acc34) {
            ctx->pc = 0x6ACC68u;
            goto label_6acc68;
        }
    }
    ctx->pc = 0x6ACC3Cu;
    // 0x6acc3c: 0xc18648a  jal         func_619228
    ctx->pc = 0x6ACC3Cu;
    SET_GPR_U32(ctx, 31, 0x6ACC44u);
    ctx->pc = 0x6ACC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACC3Cu;
    // 0x6acc40: 0x87a4009c  lh          $a0, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619228u, 0x6ACC3Cu, 0x6ACC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACC44u;
label_6acc44:
    // 0x6acc44: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6acc44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6acc48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6acc48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6acc4c: 0x0  nop
    ctx->pc = 0x6acc4cu;
    // NOP
    // 0x6acc50: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x6acc50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x6acc54: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6ACC54u;
    SET_GPR_U32(ctx, 31, 0x6ACC5Cu);
    ctx->pc = 0x6ACC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACC54u;
    // 0x6acc58: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6ACC54u, 0x6ACC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACC5Cu;
label_6acc5c:
    // 0x6acc5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6acc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acc60: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6acc60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6acc64: 0x0  nop
    ctx->pc = 0x6acc64u;
    // NOP
label_6acc68:
    // 0x6acc68: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x6acc68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6acc6c: 0x24a23838  addiu       $v0, $a1, 0x3838
    ctx->pc = 0x6acc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 14392));
    // 0x6acc70: 0x8fa9009c  lw          $t1, 0x9C($sp)
    ctx->pc = 0x6acc70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x6acc74: 0x9c470008  lwu         $a3, 0x8($v0)
    ctx->pc = 0x6acc74u;
    SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6acc78: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6acc78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6acc7c: 0x24a53038  addiu       $a1, $a1, 0x3038
    ctx->pc = 0x6acc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12344));
    // 0x6acc80: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6acc80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acc84: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x6acc84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x6acc88: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x6acc88u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x6acc8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACC8Cu;
    SET_GPR_U32(ctx, 31, 0x6ACC94u);
    ctx->pc = 0x6ACC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACC8Cu;
    // 0x6acc90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACC8Cu, 0x6ACC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACC94u;
label_6acc94:
    // 0x6acc94: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x6ACC94u;
    {
        const bool branch_taken_0x6acc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACC94u;
        // 0x6acc98: 0x8ee2c0b0  lw          $v0, -0x3F50($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294951088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acc94) {
            ctx->pc = 0x6ACBFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6acbfc;
        }
    }
    ctx->pc = 0x6ACC9Cu;
label_6acc9c:
    // 0x6acc9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ACC9Cu;
    {
        const bool branch_taken_0x6acc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACC9Cu;
        // 0x6acca0: 0x26e4c0b0  addiu       $a0, $s7, -0x3F50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acc9c) {
            ctx->pc = 0x6ACCACu;
            goto label_6accac;
        }
    }
    ctx->pc = 0x6ACCA4u;
    // 0x6acca4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6ACCA4u;
    SET_GPR_U32(ctx, 31, 0x6ACCACu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6ACCA4u, 0x6ACCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACCACu;
label_6accac:
    // 0x6accac: 0x8f82b710  lw          $v0, -0x48F0($gp)
    ctx->pc = 0x6accacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948624)));
    // 0x6accb0: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6accb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6accb4: 0x24643838  addiu       $a0, $v1, 0x3838
    ctx->pc = 0x6accb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 14392));
    // 0x6accb8: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x6accb8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x6accbc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6accbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6accc0: 0x26e3c0b0  addiu       $v1, $s7, -0x3F50
    ctx->pc = 0x6accc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951088));
    // 0x6accc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6accc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6accc8: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x6accc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6acccc: 0x9c480000  lwu         $t0, 0x0($v0)
    ctx->pc = 0x6accccu;
    SET_GPR_U32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6accd0: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x6accd0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x6accd4: 0x8f89b714  lw          $t1, -0x48EC($gp)
    ctx->pc = 0x6accd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948628)));
    // 0x6accd8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6accd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6accdc: 0xaee0c0b0  sw          $zero, -0x3F50($s7)
    ctx->pc = 0x6accdcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294951088), GPR_U32(ctx, 0));
    // 0x6acce0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6acce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acce4: 0x24a53060  addiu       $a1, $a1, 0x3060
    ctx->pc = 0x6acce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12384));
    // 0x6acce8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6acce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6accec: 0xac6a0008  sw          $t2, 0x8($v1)
    ctx->pc = 0x6accecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 10));
    // 0x6accf0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x6accf0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x6accf4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x6accf4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x6accf8: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6accf8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6accfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACCFCu;
    SET_GPR_U32(ctx, 31, 0x6ACD04u);
    ctx->pc = 0x6ACD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACCFCu;
    // 0x6acd00: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACCFCu, 0x6ACD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACD04u;
label_6acd04:
    // 0x6acd04: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6ACD04u;
    SET_GPR_U32(ctx, 31, 0x6ACD0Cu);
    ctx->pc = 0x6ACD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACD04u;
    // 0x6acd08: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6ACD04u, 0x6ACD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACD0Cu;
label_6acd0c:
    // 0x6acd0c: 0x97a20080  lhu         $v0, 0x80($sp)
    ctx->pc = 0x6acd0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
label_6acd10:
    // 0x6acd10: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x6acd10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6acd14: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x6acd14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6acd18: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x6acd18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6acd1c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x6acd1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6acd20: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x6acd20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6acd24: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x6acd24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6acd28: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x6acd28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6acd2c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x6acd2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6acd30: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x6acd30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6acd34: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6acd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6acd38: 0xaf82b70c  sw          $v0, -0x48F4($gp)
    ctx->pc = 0x6acd38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948620), GPR_U32(ctx, 2));
    // 0x6acd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6ACD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ACD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACD3Cu;
        // 0x6acd40: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ACD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ACD44u;
    // 0x6acd44: 0x0  nop
    ctx->pc = 0x6acd44u;
    // NOP
}
