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

// Function: FUN_0062ac58
// Address: 0x62ac58 - 0x62add8
void FUN_0062ac58_0x62ac58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062ac58_0x62ac58");
#endif

    switch (ctx->pc) {
        case 0x62ac80u: goto label_62ac80;
        case 0x62aca0u: goto label_62aca0;
        case 0x62acb4u: goto label_62acb4;
        case 0x62acdcu: goto label_62acdc;
        case 0x62acf4u: goto label_62acf4;
        case 0x62ad38u: goto label_62ad38;
        case 0x62ad58u: goto label_62ad58;
        case 0x62ad68u: goto label_62ad68;
        case 0x62ad90u: goto label_62ad90;
        case 0x62ad98u: goto label_62ad98;
        default: break;
    }

    ctx->pc = 0x62ac58u;

    // 0x62ac58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x62ac58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x62ac5c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62ac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x62ac60: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62ac64: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x62ac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62ac68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x62ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62ac6c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x62ac6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x62ac70: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x62ac70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x62ac74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62ac74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62ac78: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x62AC78u;
    SET_GPR_U32(ctx, 31, 0x62AC80u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x62AC78u, 0x62AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AC80u;
label_62ac80:
    // 0x62ac80: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x62AC80u;
    {
        const bool branch_taken_0x62ac80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AC80u;
        // 0x62ac84: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ac80) {
            ctx->pc = 0x62ADB8u;
            goto label_62adb8;
        }
    }
    ctx->pc = 0x62AC88u;
    // 0x62ac88: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x62ac88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x62ac8c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x62ac8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x62ac90: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x62AC90u;
    {
        const bool branch_taken_0x62ac90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ac90) {
            ctx->pc = 0x62ACACu;
            goto label_62acac;
        }
    }
    ctx->pc = 0x62AC98u;
    // 0x62ac98: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x62AC98u;
    SET_GPR_U32(ctx, 31, 0x62ACA0u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x62AC98u, 0x62ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62ACA0u;
label_62aca0:
    // 0x62aca0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x62aca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62aca4: 0x14430044  bne         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x62ACA4u;
    {
        const bool branch_taken_0x62aca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ACA4u;
        // 0x62aca8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62aca4) {
            ctx->pc = 0x62ADB8u;
            goto label_62adb8;
        }
    }
    ctx->pc = 0x62ACACu;
label_62acac:
    // 0x62acac: 0xc147480  jal         func_51D200
    ctx->pc = 0x62ACACu;
    SET_GPR_U32(ctx, 31, 0x62ACB4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x62ACACu, 0x62ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62ACB4u;
label_62acb4:
    // 0x62acb4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x62ACB4u;
    {
        const bool branch_taken_0x62acb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ACB4u;
        // 0x62acb8: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62acb4) {
            ctx->pc = 0x62ADB4u;
            goto label_62adb4;
        }
    }
    ctx->pc = 0x62ACBCu;
    // 0x62acbc: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x62acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x62acc0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x62acc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62acc4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x62ACC4u;
    {
        const bool branch_taken_0x62acc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x62ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ACC4u;
        // 0x62acc8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62acc4) {
            ctx->pc = 0x62ACE8u;
            goto label_62ace8;
        }
    }
    ctx->pc = 0x62ACCCu;
    // 0x62accc: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62ACCCu;
    {
        const bool branch_taken_0x62accc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x62accc) {
            ctx->pc = 0x62ACD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62ACCCu;
            // 0x62acd0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62ACECu;
            goto label_62acec;
        }
    }
    ctx->pc = 0x62ACD4u;
    // 0x62acd4: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x62ACD4u;
    SET_GPR_U32(ctx, 31, 0x62ACDCu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x62ACD4u, 0x62ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62ACDCu;
label_62acdc:
    // 0x62acdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x62acdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62ace0: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x62ACE0u;
    {
        const bool branch_taken_0x62ace0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ACE0u;
        // 0x62ace4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ace0) {
            ctx->pc = 0x62ADB8u;
            goto label_62adb8;
        }
    }
    ctx->pc = 0x62ACE8u;
label_62ace8:
    // 0x62ace8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x62ace8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_62acec:
    // 0x62acec: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x62ACECu;
    SET_GPR_U32(ctx, 31, 0x62ACF4u);
    ctx->pc = 0x62ACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62ACECu;
    // 0x62acf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x62ACECu, 0x62ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62ACF4u;
label_62acf4:
    // 0x62acf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62acf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62acf8: 0x92220178  lbu         $v0, 0x178($s1)
    ctx->pc = 0x62acf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 376)));
    // 0x62acfc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62ACFCu;
    {
        const bool branch_taken_0x62acfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ACFCu;
        // 0x62ad00: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62acfc) {
            ctx->pc = 0x62AD10u;
            goto label_62ad10;
        }
    }
    ctx->pc = 0x62AD04u;
    // 0x62ad04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62ad04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62ad08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x62AD08u;
    {
        const bool branch_taken_0x62ad08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AD08u;
        // 0x62ad0c: 0xa2220178  sb          $v0, 0x178($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 376), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ad08) {
            ctx->pc = 0x62AD30u;
            goto label_62ad30;
        }
    }
    ctx->pc = 0x62AD10u;
label_62ad10:
    // 0x62ad10: 0x92220177  lbu         $v0, 0x177($s1)
    ctx->pc = 0x62ad10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 375)));
    // 0x62ad14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62AD14u;
    {
        const bool branch_taken_0x62ad14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AD14u;
        // 0x62ad18: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ad14) {
            ctx->pc = 0x62AD24u;
            goto label_62ad24;
        }
    }
    ctx->pc = 0x62AD1Cu;
    // 0x62ad1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62AD1Cu;
    {
        const bool branch_taken_0x62ad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AD1Cu;
        // 0x62ad20: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ad1c) {
            ctx->pc = 0x62AD28u;
            goto label_62ad28;
        }
    }
    ctx->pc = 0x62AD24u;
label_62ad24:
    // 0x62ad24: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x62ad24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_62ad28:
    // 0x62ad28: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x62ad28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x62ad2c: 0xa2220177  sb          $v0, 0x177($s1)
    ctx->pc = 0x62ad2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 375), (uint8_t)GPR_U32(ctx, 2));
label_62ad30:
    // 0x62ad30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x62AD30u;
    SET_GPR_U32(ctx, 31, 0x62AD38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x62AD30u, 0x62AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AD38u;
label_62ad38:
    // 0x62ad38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x62ad38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ad3c: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x62ad3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x62ad40: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x62AD40u;
    {
        const bool branch_taken_0x62ad40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AD40u;
        // 0x62ad44: 0x26330155  addiu       $s3, $s1, 0x155 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 341));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ad40) {
            ctx->pc = 0x62ADB4u;
            goto label_62adb4;
        }
    }
    ctx->pc = 0x62AD48u;
    // 0x62ad48: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x62ad48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x62ad4c: 0x2631015a  addiu       $s1, $s1, 0x15A
    ctx->pc = 0x62ad4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 346));
    // 0x62ad50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62ad50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ad54: 0x0  nop
    ctx->pc = 0x62ad54u;
    // NOP
label_62ad58:
    // 0x62ad58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62ad58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ad5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x62ad5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ad60: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x62AD60u;
    SET_GPR_U32(ctx, 31, 0x62AD68u);
    ctx->pc = 0x62AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AD60u;
    // 0x62ad64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x62AD60u, 0x62AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AD68u;
label_62ad68:
    // 0x62ad68: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x62ad68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x62ad6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x62ad6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ad70: 0x1075000b  beq         $v1, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x62AD70u;
    {
        const bool branch_taken_0x62ad70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x62AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AD70u;
        // 0x62ad74: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ad70) {
            ctx->pc = 0x62ADA0u;
            goto label_62ada0;
        }
    }
    ctx->pc = 0x62AD78u;
    // 0x62ad78: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x62ad78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62ad7c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x62AD7Cu;
    {
        const bool branch_taken_0x62ad7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AD7Cu;
        // 0x62ad80: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ad7c) {
            ctx->pc = 0x62ADA4u;
            goto label_62ada4;
        }
    }
    ctx->pc = 0x62AD84u;
    // 0x62ad84: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x62ad84u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x62ad88: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62AD88u;
    SET_GPR_U32(ctx, 31, 0x62AD90u);
    ctx->pc = 0x62AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AD88u;
    // 0x62ad8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62AD88u, 0x62AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AD90u;
label_62ad90:
    // 0x62ad90: 0xc18a8a2  jal         func_62A288
    ctx->pc = 0x62AD90u;
    SET_GPR_U32(ctx, 31, 0x62AD98u);
    ctx->pc = 0x62AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AD90u;
    // 0x62ad94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A288u, 0x62AD90u, 0x62AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AD98u;
label_62ad98:
    // 0x62ad98: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x62ad98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x62ad9c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x62ad9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_62ada0:
    // 0x62ada0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x62ada0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_62ada4:
    // 0x62ada4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x62ada4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ada8: 0x214182b  sltu        $v1, $s0, $s4
    ctx->pc = 0x62ada8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x62adac: 0x5460ffea  bnel        $v1, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x62ADACu;
    {
        const bool branch_taken_0x62adac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62adac) {
            ctx->pc = 0x62ADB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62ADACu;
            // 0x62adb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62AD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62ad58;
        }
    }
    ctx->pc = 0x62ADB4u;
label_62adb4:
    // 0x62adb4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62adb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_62adb8:
    // 0x62adb8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62adb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62adbc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x62adbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62adc0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62adc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62adc4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x62adc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62adc8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x62adc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62adcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62adccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62add0: 0x3e00008  jr          $ra
    ctx->pc = 0x62ADD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ADD0u;
        // 0x62add4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62ADD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62ADD8u;
}
