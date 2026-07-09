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

// Function: FUN_00283fa0
// Address: 0x283fa0 - 0x284140
void FUN_00283fa0_0x283fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283fa0_0x283fa0");
#endif

    switch (ctx->pc) {
        case 0x284078u: goto label_284078;
        case 0x284080u: goto label_284080;
        case 0x2840b4u: goto label_2840b4;
        case 0x2840c8u: goto label_2840c8;
        case 0x284104u: goto label_284104;
        case 0x28411cu: goto label_28411c;
        default: break;
    }

    ctx->pc = 0x283fa0u;

    // 0x283fa0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x283fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x283fa4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x283fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x283fa8: 0x9043cda0  lbu         $v1, -0x3260($v0)
    ctx->pc = 0x283fa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CDA0u));
    // 0x283fac: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x283facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x283fb0: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x283fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x283fb4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x283fb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283fb8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x283fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x283fbc: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x283fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x283fc0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x283fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x283fc4: 0x3094ffff  andi        $s4, $a0, 0xFFFF
    ctx->pc = 0x283fc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x283fc8: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x283fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x283fcc: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x283fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x283fd0: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x283fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x283fd4: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x283fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x283fd8: 0x8f82f5a4  lw          $v0, -0xA5C($gp)
    ctx->pc = 0x283fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964644)));
    // 0x283fdc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x283fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x283fe0: 0x2c83001f  sltiu       $v1, $a0, 0x1F
    ctx->pc = 0x283fe0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x283fe4: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x283FE4u;
    {
        const bool branch_taken_0x283fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x283FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283FE4u;
        // 0x283fe8: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283fe4) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x283FECu;
    // 0x283fec: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x283fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x283ff0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x283ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x283ff4: 0x244240e0  addiu       $v0, $v0, 0x40E0
    ctx->pc = 0x283ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16608));
    // 0x283ff8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x283ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x283ffc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x283ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284000: 0x800008  jr          $a0
    ctx->pc = 0x284000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x284008u: goto label_284008;
            case 0x284010u: goto label_284010;
            case 0x284018u: goto label_284018;
            case 0x284020u: goto label_284020;
            case 0x284028u: goto label_284028;
            case 0x284030u: goto label_284030;
            case 0x284038u: goto label_284038;
            case 0x284040u: goto label_284040;
            case 0x284048u: goto label_284048;
            case 0x284050u: goto label_284050;
            case 0x284058u: goto label_284058;
            case 0x28405Cu: goto label_28405c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284000u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x284008u;
label_284008:
    // 0x284008: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x284008u;
    {
        const bool branch_taken_0x284008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284008u;
        // 0x28400c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284008) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284010u;
label_284010:
    // 0x284010: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x284010u;
    {
        const bool branch_taken_0x284010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284010u;
        // 0x284014: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284010) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284018u;
label_284018:
    // 0x284018: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x284018u;
    {
        const bool branch_taken_0x284018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284018u;
        // 0x28401c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284018) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284020u;
label_284020:
    // 0x284020: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x284020u;
    {
        const bool branch_taken_0x284020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284020u;
        // 0x284024: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284020) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284028u;
label_284028:
    // 0x284028: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x284028u;
    {
        const bool branch_taken_0x284028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284028u;
        // 0x28402c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284028) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284030u;
label_284030:
    // 0x284030: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x284030u;
    {
        const bool branch_taken_0x284030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284030u;
        // 0x284034: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284030) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284038u;
label_284038:
    // 0x284038: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x284038u;
    {
        const bool branch_taken_0x284038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284038u;
        // 0x28403c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284038) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284040u;
label_284040:
    // 0x284040: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x284040u;
    {
        const bool branch_taken_0x284040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284040u;
        // 0x284044: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284040) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284048u;
label_284048:
    // 0x284048: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x284048u;
    {
        const bool branch_taken_0x284048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284048u;
        // 0x28404c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284048) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284050u;
label_284050:
    // 0x284050: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x284050u;
    {
        const bool branch_taken_0x284050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284050u;
        // 0x284054: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284050) {
            ctx->pc = 0x28405Cu;
            goto label_28405c;
        }
    }
    ctx->pc = 0x284058u;
label_284058:
    // 0x284058: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x284058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_28405c:
    // 0x28405c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x28405cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x284060: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x284060u;
    {
        const bool branch_taken_0x284060 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x284064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284060u;
        // 0x284064: 0x8f82f5e4  lw          $v0, -0xA1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284060) {
            ctx->pc = 0x28411Cu;
            goto label_28411c;
        }
    }
    ctx->pc = 0x284068u;
    // 0x284068: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x284068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x28406c: 0x8f88f5e8  lw          $t0, -0xA18($gp)
    ctx->pc = 0x28406cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964712)));
    // 0x284070: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x284070u;
    {
        const bool branch_taken_0x284070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x284074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284070u;
        // 0x284074: 0x27b20060  addiu       $s2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284070) {
            ctx->pc = 0x28409Cu;
            goto label_28409c;
        }
    }
    ctx->pc = 0x284078u;
label_284078:
    // 0x284078: 0xc06e700  jal         func_1B9C00
    ctx->pc = 0x284078u;
    SET_GPR_U32(ctx, 31, 0x284080u);
    ctx->pc = 0x28407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284078u;
    // 0x28407c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C00u, 0x284078u, 0x284080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284080u;
label_284080:
    // 0x284080: 0x8f83f5e8  lw          $v1, -0xA18($gp)
    ctx->pc = 0x284080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964712)));
    // 0x284084: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x284084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284088: 0x0  nop
    ctx->pc = 0x284088u;
    // NOP
    // 0x28408c: 0x1103fffa  beq         $t0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x28408Cu;
    {
        const bool branch_taken_0x28408c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x28408c) {
            ctx->pc = 0x284078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284078;
        }
    }
    ctx->pc = 0x284094u;
    // 0x284094: 0xaf90f5e4  sw          $s0, -0xA1C($gp)
    ctx->pc = 0x284094u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964708), GPR_U32(ctx, 16));
    // 0x284098: 0xaf88f5e8  sw          $t0, -0xA18($gp)
    ctx->pc = 0x284098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964712), GPR_U32(ctx, 8));
label_28409c:
    // 0x28409c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28409cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2840a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2840a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2840a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840a8: 0x24a54098  addiu       $a1, $a1, 0x4098
    ctx->pc = 0x2840a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16536));
    // 0x2840ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2840ACu;
    SET_GPR_U32(ctx, 31, 0x2840B4u);
    ctx->pc = 0x2840B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2840ACu;
    // 0x2840b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2840ACu, 0x2840B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2840B4u;
label_2840b4:
    // 0x2840b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2840b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840b8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2840b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840bc: 0x24080032  addiu       $t0, $zero, 0x32
    ctx->pc = 0x2840bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2840c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2840c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840c4: 0x0  nop
    ctx->pc = 0x2840c4u;
    // NOP
label_2840c8:
    // 0x2840c8: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x2840c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2840cc: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2840ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2840d0: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x2840d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x2840d4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2840d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2840d8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x2840d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2840dc: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2840dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2840e0: 0x2cc30003  sltiu       $v1, $a2, 0x3
    ctx->pc = 0x2840e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2840e4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2840E4u;
    {
        const bool branch_taken_0x2840e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2840E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2840E4u;
        // 0x2840e8: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2840e4) {
            ctx->pc = 0x2840C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2840c8;
        }
    }
    ctx->pc = 0x2840ECu;
    // 0x2840ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2840ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2840f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2840f4: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x2840f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2840f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2840f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840fc: 0xc1f7ef0  jal         func_7DFBC0
    ctx->pc = 0x2840FCu;
    SET_GPR_U32(ctx, 31, 0x284104u);
    ctx->pc = 0x284100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2840FCu;
    // 0x284100: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBC0u, 0x2840FCu, 0x284104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284104u;
label_284104:
    // 0x284104: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x284104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x284108: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x284108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28410c: 0x2851018  mult        $v0, $s4, $a1
    ctx->pc = 0x28410cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x284110: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x284110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284114: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284114u;
    SET_GPR_U32(ctx, 31, 0x28411Cu);
    ctx->pc = 0x284118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284114u;
    // 0x284118: 0x522821  addu        $a1, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284114u, 0x28411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28411Cu;
label_28411c:
    // 0x28411c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x28411cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x284120: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x284120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x284124: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x284124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x284128: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x284128u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x28412c: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x28412cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x284130: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x284130u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x284134: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x284134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x284138: 0x3e00008  jr          $ra
    ctx->pc = 0x284138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284138u;
        // 0x28413c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284140u;
}
