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

// Function: FUN_002cbac8
// Address: 0x2cbac8 - 0x2cc1a8
void FUN_002cbac8_0x2cbac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cbac8_0x2cbac8");
#endif

    switch (ctx->pc) {
        case 0x2cbb1cu: goto label_2cbb1c;
        case 0x2cbb3cu: goto label_2cbb3c;
        case 0x2cbb84u: goto label_2cbb84;
        case 0x2cbb98u: goto label_2cbb98;
        case 0x2cbc14u: goto label_2cbc14;
        case 0x2cbc30u: goto label_2cbc30;
        case 0x2cbc48u: goto label_2cbc48;
        case 0x2cbc7cu: goto label_2cbc7c;
        case 0x2cbcc8u: goto label_2cbcc8;
        case 0x2cbcdcu: goto label_2cbcdc;
        case 0x2cbd04u: goto label_2cbd04;
        case 0x2cbd20u: goto label_2cbd20;
        case 0x2cbd30u: goto label_2cbd30;
        case 0x2cbd68u: goto label_2cbd68;
        case 0x2cbda4u: goto label_2cbda4;
        case 0x2cbdc0u: goto label_2cbdc0;
        case 0x2cbdf0u: goto label_2cbdf0;
        case 0x2cbe20u: goto label_2cbe20;
        case 0x2cbe54u: goto label_2cbe54;
        case 0x2cbe70u: goto label_2cbe70;
        case 0x2cbe7cu: goto label_2cbe7c;
        case 0x2cbe94u: goto label_2cbe94;
        case 0x2cbeacu: goto label_2cbeac;
        case 0x2cbeb8u: goto label_2cbeb8;
        case 0x2cbeccu: goto label_2cbecc;
        case 0x2cbed4u: goto label_2cbed4;
        case 0x2cbf1cu: goto label_2cbf1c;
        case 0x2cbf38u: goto label_2cbf38;
        case 0x2cbf4cu: goto label_2cbf4c;
        case 0x2cbf64u: goto label_2cbf64;
        case 0x2cbf6cu: goto label_2cbf6c;
        case 0x2cbf80u: goto label_2cbf80;
        case 0x2cbf90u: goto label_2cbf90;
        case 0x2cbfa0u: goto label_2cbfa0;
        case 0x2cbfccu: goto label_2cbfcc;
        case 0x2cbfd4u: goto label_2cbfd4;
        case 0x2cbfe8u: goto label_2cbfe8;
        case 0x2cbff8u: goto label_2cbff8;
        case 0x2cc02cu: goto label_2cc02c;
        case 0x2cc040u: goto label_2cc040;
        case 0x2cc048u: goto label_2cc048;
        case 0x2cc064u: goto label_2cc064;
        case 0x2cc06cu: goto label_2cc06c;
        case 0x2cc084u: goto label_2cc084;
        case 0x2cc0a4u: goto label_2cc0a4;
        case 0x2cc0c0u: goto label_2cc0c0;
        case 0x2cc0d4u: goto label_2cc0d4;
        case 0x2cc0f8u: goto label_2cc0f8;
        case 0x2cc114u: goto label_2cc114;
        case 0x2cc128u: goto label_2cc128;
        case 0x2cc144u: goto label_2cc144;
        case 0x2cc15cu: goto label_2cc15c;
        case 0x2cc170u: goto label_2cc170;
        case 0x2cc17cu: goto label_2cc17c;
        default: break;
    }

    ctx->pc = 0x2cbac8u;

    // 0x2cbac8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2cbac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2cbacc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cbad0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2cbad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2cbad4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2cbad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2cbad8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cbad8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbadc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2cbadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2cbae0: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x2cbae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cbae4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2cbae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2cbae8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2cbae8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbaec: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2cbaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2cbaf0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2cbaf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbaf4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2cbaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2cbaf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2cbaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2cbafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cbafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cbb00: 0x8e02434c  lw          $v0, 0x434C($s0)
    ctx->pc = 0x2cbb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17228)));
    // 0x2cbb04: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x2cbb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x2cbb08: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2cbb08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2cbb0c: 0x14400088  bnez        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x2CBB0Cu;
    {
        const bool branch_taken_0x2cbb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB0Cu;
        // 0x2cbb10: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb0c) {
            ctx->pc = 0x2CBD30u;
            goto label_2cbd30;
        }
    }
    ctx->pc = 0x2CBB14u;
    // 0x2cbb14: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBB14u;
    SET_GPR_U32(ctx, 31, 0x2CBB1Cu);
    ctx->pc = 0x2CBB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB14u;
    // 0x2cbb18: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBB14u, 0x2CBB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB1Cu;
label_2cbb1c:
    // 0x2cbb1c: 0x2842000c  slti        $v0, $v0, 0xC
    ctx->pc = 0x2cbb1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2cbb20: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x2CBB20u;
    {
        const bool branch_taken_0x2cbb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB20u;
        // 0x2cbb24: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb20) {
            ctx->pc = 0x2CBD34u;
            goto label_2cbd34;
        }
    }
    ctx->pc = 0x2CBB28u;
    // 0x2cbb28: 0x92024381  lbu         $v0, 0x4381($s0)
    ctx->pc = 0x2cbb28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17281)));
    // 0x2cbb2c: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x2CBB2Cu;
    {
        const bool branch_taken_0x2cbb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB2Cu;
        // 0x2cbb30: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb2c) {
            ctx->pc = 0x2CBD34u;
            goto label_2cbd34;
        }
    }
    ctx->pc = 0x2CBB34u;
    // 0x2cbb34: 0xc0b2c0c  jal         func_2CB030
    ctx->pc = 0x2CBB34u;
    SET_GPR_U32(ctx, 31, 0x2CBB3Cu);
    ctx->pc = 0x2CBB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB34u;
    // 0x2cbb38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB030u, 0x2CBB34u, 0x2CBB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB3Cu;
label_2cbb3c:
    // 0x2cbb3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cbb3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb40: 0x32428000  andi        $v0, $s2, 0x8000
    ctx->pc = 0x2cbb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32768);
    // 0x2cbb44: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x2CBB44u;
    {
        const bool branch_taken_0x2cbb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB44u;
        // 0x2cbb48: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb44) {
            ctx->pc = 0x2CBC50u;
            goto label_2cbc50;
        }
    }
    ctx->pc = 0x2CBB4Cu;
    // 0x2cbb4c: 0x8e054358  lw          $a1, 0x4358($s0)
    ctx->pc = 0x2cbb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cbb50: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2cbb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2cbb54: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cbb54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cbb58: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2cbb58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2cbb5c: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x2cbb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x2cbb60: 0x22fc2  srl         $a1, $v0, 31
    ctx->pc = 0x2cbb60u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2cbb64: 0x2439024  and         $s2, $s2, $v1
    ctx->pc = 0x2cbb64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x2cbb68: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2cbb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2cbb6c: 0x24846748  addiu       $a0, $a0, 0x6748
    ctx->pc = 0x2cbb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26440));
    // 0x2cbb70: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2cbb70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2cbb74: 0x52182a  slt         $v1, $v0, $s2
    ctx->pc = 0x2cbb74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cbb78: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x2cbb78u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x2cbb7c: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CBB7Cu;
    SET_GPR_U32(ctx, 31, 0x2CBB84u);
    ctx->pc = 0x2CBB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB7Cu;
    // 0x2cbb80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CBB7Cu, 0x2CBB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB84u;
label_2cbb84:
    // 0x2cbb84: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2cbb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2cbb88: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CBB88u;
    {
        const bool branch_taken_0x2cbb88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CBB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB88u;
        // 0x2cbb8c: 0x121023  negu        $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb88) {
            ctx->pc = 0x2CBBA8u;
            goto label_2cbba8;
        }
    }
    ctx->pc = 0x2CBB90u;
    // 0x2cbb90: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBB90u;
    SET_GPR_U32(ctx, 31, 0x2CBB98u);
    ctx->pc = 0x2CBB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBB90u;
    // 0x2cbb94: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBB90u, 0x2CBB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBB98u;
label_2cbb98:
    // 0x2cbb98: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x2cbb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x2cbb9c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2CBB9Cu;
    {
        const bool branch_taken_0x2cbb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cbb9c) {
            ctx->pc = 0x2CBBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBB9Cu;
            // 0x2cbba0: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBBD8u;
            goto label_2cbbd8;
        }
    }
    ctx->pc = 0x2CBBA4u;
    // 0x2cbba4: 0x121023  negu        $v0, $s2
    ctx->pc = 0x2cbba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
label_2cbba8:
    // 0x2cbba8: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x2cbba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2cbbac: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBBACu;
    {
        const bool branch_taken_0x2cbbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbbac) {
            ctx->pc = 0x2CBBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBBACu;
            // 0x2cbbb0: 0x8e02435c  lw          $v0, 0x435C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBBC8u;
            goto label_2cbbc8;
        }
    }
    ctx->pc = 0x2CBBB4u;
    // 0x2cbbb4: 0x8e024340  lw          $v0, 0x4340($s0)
    ctx->pc = 0x2cbbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17216)));
    // 0x2cbbb8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2cbbb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cbbbc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBBBCu;
    {
        const bool branch_taken_0x2cbbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cbbbc) {
            ctx->pc = 0x2CBBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBBBCu;
            // 0x2cbbc0: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBBD8u;
            goto label_2cbbd8;
        }
    }
    ctx->pc = 0x2CBBC4u;
    // 0x2cbbc4: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x2cbbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
label_2cbbc8:
    // 0x2cbbc8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x2cbbc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cbbcc: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x2CBBCCu;
    {
        const bool branch_taken_0x2cbbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cbbcc) {
            ctx->pc = 0x2CBBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBBCCu;
            // 0x2cbbd0: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBC40u;
            goto label_2cbc40;
        }
    }
    ctx->pc = 0x2CBBD4u;
    // 0x2cbbd4: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cbbd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_2cbbd8:
    // 0x2cbbd8: 0x24114b94  addiu       $s1, $zero, 0x4B94
    ctx->pc = 0x2cbbd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cbbdc: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x2cbbdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x2cbbe0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2cbbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2cbbe4: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cbbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cbbe8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cbbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbbec: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x2cbbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cbbf0: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cbbf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbbf4: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x2cbbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cbbf8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2cbbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cbbfc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2cbbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cbc00: 0xae034358  sw          $v1, 0x4358($s0)
    ctx->pc = 0x2cbc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17240), GPR_U32(ctx, 3));
    // 0x2cbc04: 0xae02435c  sw          $v0, 0x435C($s0)
    ctx->pc = 0x2cbc04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17244), GPR_U32(ctx, 2));
    // 0x2cbc08: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbc0c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBC0Cu;
    SET_GPR_U32(ctx, 31, 0x2CBC14u);
    ctx->pc = 0x2CBC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBC0Cu;
    // 0x2cbc10: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBC0Cu, 0x2CBC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC14u;
label_2cbc14:
    // 0x2cbc14: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cbc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cbc18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cbc18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbc1c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2cbc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2cbc20: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cbc20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbc24: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbc28: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBC28u;
    SET_GPR_U32(ctx, 31, 0x2CBC30u);
    ctx->pc = 0x2CBC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBC28u;
    // 0x2cbc2c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBC28u, 0x2CBC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC30u;
label_2cbc30:
    // 0x2cbc30: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2cbc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cbc34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cbc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cbc38: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x2CBC38u;
    {
        const bool branch_taken_0x2cbc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBC38u;
        // 0x2cbc3c: 0xae03434c  sw          $v1, 0x434C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbc38) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CBC40u;
label_2cbc40:
    // 0x2cbc40: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CBC40u;
    SET_GPR_U32(ctx, 31, 0x2CBC48u);
    ctx->pc = 0x2CBC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBC40u;
    // 0x2cbc44: 0x24846760  addiu       $a0, $a0, 0x6760 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CBC40u, 0x2CBC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC48u;
label_2cbc48:
    // 0x2cbc48: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2CBC48u;
    {
        const bool branch_taken_0x2cbc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBC48u;
        // 0x2cbc4c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbc48) {
            ctx->pc = 0x2CBD34u;
            goto label_2cbd34;
        }
    }
    ctx->pc = 0x2CBC50u;
label_2cbc50:
    // 0x2cbc50: 0x8e024358  lw          $v0, 0x4358($s0)
    ctx->pc = 0x2cbc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cbc54: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cbc54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cbc58: 0x24846770  addiu       $a0, $a0, 0x6770
    ctx->pc = 0x2cbc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26480));
    // 0x2cbc5c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x2cbc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x2cbc60: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2cbc60u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2cbc64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cbc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cbc68: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2cbc68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2cbc6c: 0x52182a  slt         $v1, $v0, $s2
    ctx->pc = 0x2cbc6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cbc70: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x2cbc70u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x2cbc74: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CBC74u;
    SET_GPR_U32(ctx, 31, 0x2CBC7Cu);
    ctx->pc = 0x2CBC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBC74u;
    // 0x2cbc78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CBC74u, 0x2CBC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC7Cu;
label_2cbc7c:
    // 0x2cbc7c: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x2cbc7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2cbc80: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBC80u;
    {
        const bool branch_taken_0x2cbc80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbc80) {
            ctx->pc = 0x2CBC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBC80u;
            // 0x2cbc84: 0x8e034358  lw          $v1, 0x4358($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBC9Cu;
            goto label_2cbc9c;
        }
    }
    ctx->pc = 0x2CBC88u;
    // 0x2cbc88: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x2cbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cbc8c: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x2cbc8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cbc90: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2CBC90u;
    {
        const bool branch_taken_0x2cbc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBC90u;
        // 0x2cbc94: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbc90) {
            ctx->pc = 0x2CBD28u;
            goto label_2cbd28;
        }
    }
    ctx->pc = 0x2CBC98u;
    // 0x2cbc98: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x2cbc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
label_2cbc9c:
    // 0x2cbc9c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2cbc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2cbca0: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x2cbca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2cbca4: 0x2a450006  slti        $a1, $s2, 0x6
    ctx->pc = 0x2cbca4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2cbca8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x2cbca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cbcac: 0xae04434c  sw          $a0, 0x434C($s0)
    ctx->pc = 0x2cbcacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 4));
    // 0x2cbcb0: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2cbcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cbcb4: 0xae034358  sw          $v1, 0x4358($s0)
    ctx->pc = 0x2cbcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17240), GPR_U32(ctx, 3));
    // 0x2cbcb8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBCB8u;
    {
        const bool branch_taken_0x2cbcb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBCB8u;
        // 0x2cbcbc: 0xae02435c  sw          $v0, 0x435C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbcb8) {
            ctx->pc = 0x2CBCD4u;
            goto label_2cbcd4;
        }
    }
    ctx->pc = 0x2CBCC0u;
    // 0x2cbcc0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBCC0u;
    SET_GPR_U32(ctx, 31, 0x2CBCC8u);
    ctx->pc = 0x2CBCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBCC0u;
    // 0x2cbcc4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBCC0u, 0x2CBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBCC8u;
label_2cbcc8:
    // 0x2cbcc8: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x2cbcc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x2cbccc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CBCCCu;
    {
        const bool branch_taken_0x2cbccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBCCCu;
        // 0x2cbcd0: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbccc) {
            ctx->pc = 0x2CBCE0u;
            goto label_2cbce0;
        }
    }
    ctx->pc = 0x2CBCD4u;
label_2cbcd4:
    // 0x2cbcd4: 0xc0b4066  jal         func_2D0198
    ctx->pc = 0x2CBCD4u;
    SET_GPR_U32(ctx, 31, 0x2CBCDCu);
    ctx->pc = 0x2CBCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBCD4u;
    // 0x2cbcd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0198u, 0x2CBCD4u, 0x2CBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBCDCu;
label_2cbcdc:
    // 0x2cbcdc: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cbcdcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_2cbce0:
    // 0x2cbce0: 0x24114b94  addiu       $s1, $zero, 0x4B94
    ctx->pc = 0x2cbce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cbce4: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x2cbce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x2cbce8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2cbce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2cbcec: 0x8e04433c  lw          $a0, 0x433C($s0)
    ctx->pc = 0x2cbcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cbcf0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cbcf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbcf4: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cbcf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbcf8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbcfc: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBCFCu;
    SET_GPR_U32(ctx, 31, 0x2CBD04u);
    ctx->pc = 0x2CBD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBCFCu;
    // 0x2cbd00: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBCFCu, 0x2CBD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBD04u;
label_2cbd04:
    // 0x2cbd04: 0x8e04433c  lw          $a0, 0x433C($s0)
    ctx->pc = 0x2cbd04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cbd08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cbd08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbd0c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2cbd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2cbd10: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cbd10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbd14: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbd18: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBD18u;
    SET_GPR_U32(ctx, 31, 0x2CBD20u);
    ctx->pc = 0x2CBD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBD18u;
    // 0x2cbd1c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBD18u, 0x2CBD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBD20u;
label_2cbd20:
    // 0x2cbd20: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x2CBD20u;
    {
        const bool branch_taken_0x2cbd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBD20u;
        // 0x2cbd24: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbd20) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CBD28u;
label_2cbd28:
    // 0x2cbd28: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CBD28u;
    SET_GPR_U32(ctx, 31, 0x2CBD30u);
    ctx->pc = 0x2CBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBD28u;
    // 0x2cbd2c: 0x24846760  addiu       $a0, $a0, 0x6760 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CBD28u, 0x2CBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBD30u;
label_2cbd30:
    // 0x2cbd30: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cbd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cbd34:
    // 0x2cbd34: 0x2628821  addu        $s1, $s3, $v0
    ctx->pc = 0x2cbd34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cbd38: 0x8e234358  lw          $v1, 0x4358($s1)
    ctx->pc = 0x2cbd38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cbd3c: 0x8e22435c  lw          $v0, 0x435C($s1)
    ctx->pc = 0x2cbd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17244)));
    // 0x2cbd40: 0x751823  subu        $v1, $v1, $s5
    ctx->pc = 0x2cbd40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2cbd44: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x2cbd44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2cbd48: 0xae234358  sw          $v1, 0x4358($s1)
    ctx->pc = 0x2cbd48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17240), GPR_U32(ctx, 3));
    // 0x2cbd4c: 0x12c0010b  beqz        $s6, . + 4 + (0x10B << 2)
    ctx->pc = 0x2CBD4Cu;
    {
        const bool branch_taken_0x2cbd4c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBD4Cu;
        // 0x2cbd50: 0xae22435c  sw          $v0, 0x435C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 17244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbd4c) {
            ctx->pc = 0x2CC17Cu;
            goto label_2cc17c;
        }
    }
    ctx->pc = 0x2CBD54u;
    // 0x2cbd54: 0x56800006  bnel        $s4, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBD54u;
    {
        const bool branch_taken_0x2cbd54 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cbd54) {
            ctx->pc = 0x2CBD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBD54u;
            // 0x2cbd58: 0x8e234358  lw          $v1, 0x4358($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBD70u;
            goto label_2cbd70;
        }
    }
    ctx->pc = 0x2CBD5Cu;
    // 0x2cbd5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cbd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbd60: 0xc0b2eaa  jal         func_2CBAA8
    ctx->pc = 0x2CBD60u;
    SET_GPR_U32(ctx, 31, 0x2CBD68u);
    ctx->pc = 0x2CBD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBD60u;
    // 0x2cbd64: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAA8u, 0x2CBD60u, 0x2CBD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBD68u;
label_2cbd68:
    // 0x2cbd68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cbd68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbd6c: 0x8e234358  lw          $v1, 0x4358($s1)
    ctx->pc = 0x2cbd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
label_2cbd70:
    // 0x2cbd70: 0x2862ffcf  slti        $v0, $v1, -0x31
    ctx->pc = 0x2cbd70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967247) ? 1 : 0);
    // 0x2cbd74: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2CBD74u;
    {
        const bool branch_taken_0x2cbd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBD74u;
        // 0x2cbd78: 0x28620032  slti        $v0, $v1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbd74) {
            ctx->pc = 0x2CBE28u;
            goto label_2cbe28;
        }
    }
    ctx->pc = 0x2CBD7Cu;
    // 0x2cbd7c: 0x8e224364  lw          $v0, 0x4364($s1)
    ctx->pc = 0x2cbd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17252)));
    // 0x2cbd80: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2CBD80u;
    {
        const bool branch_taken_0x2cbd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBD80u;
        // 0x2cbd84: 0x24104b94  addiu       $s0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbd80) {
            ctx->pc = 0x2CBDC0u;
            goto label_2cbdc0;
        }
    }
    ctx->pc = 0x2CBD88u;
    // 0x2cbd88: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2cbd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cbd8c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2cbd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2cbd90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cbd90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbd94: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2cbd94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbd98: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbd98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbd9c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBD9Cu;
    SET_GPR_U32(ctx, 31, 0x2CBDA4u);
    ctx->pc = 0x2CBDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBD9Cu;
    // 0x2cbda0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBD9Cu, 0x2CBDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBDA4u;
label_2cbda4:
    // 0x2cbda4: 0x8e24433c  lw          $a0, 0x433C($s1)
    ctx->pc = 0x2cbda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17212)));
    // 0x2cbda8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2cbda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cbdac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cbdacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbdb0: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2cbdb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbdb4: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbdb8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBDB8u;
    SET_GPR_U32(ctx, 31, 0x2CBDC0u);
    ctx->pc = 0x2CBDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBDB8u;
    // 0x2cbdbc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBDB8u, 0x2CBDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBDC0u;
label_2cbdc0:
    // 0x2cbdc0: 0x8e234340  lw          $v1, 0x4340($s1)
    ctx->pc = 0x2cbdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17216)));
    // 0x2cbdc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cbdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cbdc8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CBDC8u;
    {
        const bool branch_taken_0x2cbdc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CBDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBDC8u;
        // 0x2cbdcc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbdc8) {
            ctx->pc = 0x2CBDF8u;
            goto label_2cbdf8;
        }
    }
    ctx->pc = 0x2CBDD0u;
    // 0x2cbdd0: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2cbdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cbdd4: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cbdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cbdd8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cbdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cbddc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cbddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbde0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cbde0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbde4: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbde8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBDE8u;
    SET_GPR_U32(ctx, 31, 0x2CBDF0u);
    ctx->pc = 0x2CBDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBDE8u;
    // 0x2cbdec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBDE8u, 0x2CBDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBDF0u;
label_2cbdf0:
    // 0x2cbdf0: 0x8e234340  lw          $v1, 0x4340($s1)
    ctx->pc = 0x2cbdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17216)));
    // 0x2cbdf4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cbdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2cbdf8:
    // 0x2cbdf8: 0x546200e1  bnel        $v1, $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x2CBDF8u;
    {
        const bool branch_taken_0x2cbdf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cbdf8) {
            ctx->pc = 0x2CBDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBDF8u;
            // 0x2cbdfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CBE00u;
    // 0x2cbe00: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2cbe00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cbe04: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cbe04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cbe08: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2cbe08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cbe0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cbe0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbe10: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cbe10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cbe14: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cbe14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cbe18: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CBE18u;
    SET_GPR_U32(ctx, 31, 0x2CBE20u);
    ctx->pc = 0x2CBE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE18u;
    // 0x2cbe1c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CBE18u, 0x2CBE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE20u;
label_2cbe20:
    // 0x2cbe20: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x2CBE20u;
    {
        const bool branch_taken_0x2cbe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBE20u;
        // 0x2cbe24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbe20) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CBE28u;
label_2cbe28:
    // 0x2cbe28: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2CBE28u;
    {
        const bool branch_taken_0x2cbe28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CBE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBE28u;
        // 0x2cbe2c: 0x8e25433c  lw          $a1, 0x433C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbe28) {
            ctx->pc = 0x2CBE9Cu;
            goto label_2cbe9c;
        }
    }
    ctx->pc = 0x2CBE30u;
    // 0x2cbe30: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cbe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cbe34: 0x26630068  addiu       $v1, $s3, 0x68
    ctx->pc = 0x2cbe34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 104));
    // 0x2cbe38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cbe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbe3c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x2cbe3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2cbe40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2cbe40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2cbe44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2cbe44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cbe48: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2cbe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2cbe4c: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2CBE4Cu;
    SET_GPR_U32(ctx, 31, 0x2CBE54u);
    ctx->pc = 0x2CBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE4Cu;
    // 0x2cbe50: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2CBE4Cu, 0x2CBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE54u;
label_2cbe54:
    // 0x2cbe54: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2cbe54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2cbe58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cbe58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbe5c: 0xae224358  sw          $v0, 0x4358($s1)
    ctx->pc = 0x2cbe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17240), GPR_U32(ctx, 2));
    // 0x2cbe60: 0x24060022  addiu       $a2, $zero, 0x22
    ctx->pc = 0x2cbe60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2cbe64: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cbe64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbe68: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CBE68u;
    SET_GPR_U32(ctx, 31, 0x2CBE70u);
    ctx->pc = 0x2CBE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE68u;
    // 0x2cbe6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CBE68u, 0x2CBE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE70u;
label_2cbe70:
    // 0x2cbe70: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cbe70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cbe74: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CBE74u;
    SET_GPR_U32(ctx, 31, 0x2CBE7Cu);
    ctx->pc = 0x2CBE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE74u;
    // 0x2cbe78: 0x24846788  addiu       $a0, $a0, 0x6788 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CBE74u, 0x2CBE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE7Cu;
label_2cbe7c:
    // 0x2cbe7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cbe7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbe80: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2cbe80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbe84: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2cbe84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbe88: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2cbe88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cbe8c: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CBE8Cu;
    SET_GPR_U32(ctx, 31, 0x2CBE94u);
    ctx->pc = 0x2CBE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE8Cu;
    // 0x2cbe90: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CBE8Cu, 0x2CBE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE94u;
label_2cbe94:
    // 0x2cbe94: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x2CBE94u;
    {
        const bool branch_taken_0x2cbe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBE94u;
        // 0x2cbe98: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbe94) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CBE9Cu;
label_2cbe9c:
    // 0x2cbe9c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2cbe9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbea0: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x2cbea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cbea4: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CBEA4u;
    SET_GPR_U32(ctx, 31, 0x2CBEACu);
    ctx->pc = 0x2CBEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBEA4u;
    // 0x2cbea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CBEA4u, 0x2CBEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBEACu;
label_2cbeac:
    // 0x2cbeac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cbeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbeb0: 0xc0b2d7c  jal         func_2CB5F0
    ctx->pc = 0x2CBEB0u;
    SET_GPR_U32(ctx, 31, 0x2CBEB8u);
    ctx->pc = 0x2CBEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBEB0u;
    // 0x2cbeb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB5F0u, 0x2CBEB0u, 0x2CBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBEB8u;
label_2cbeb8:
    // 0x2cbeb8: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cbeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cbebc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2cbebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbec0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cbec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbec4: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CBEC4u;
    SET_GPR_U32(ctx, 31, 0x2CBECCu);
    ctx->pc = 0x2CBEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBEC4u;
    // 0x2cbec8: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CBEC4u, 0x2CBECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBECCu;
label_2cbecc:
    // 0x2cbecc: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBECCu;
    SET_GPR_U32(ctx, 31, 0x2CBED4u);
    ctx->pc = 0x2CBED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBECCu;
    // 0x2cbed0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBECCu, 0x2CBED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBED4u;
label_2cbed4:
    // 0x2cbed4: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x2cbed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x2cbed8: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x2CBED8u;
    {
        const bool branch_taken_0x2cbed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBED8u;
        // 0x2cbedc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbed8) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CBEE0u;
    // 0x2cbee0: 0x6a10004  bgez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CBEE0u;
    {
        const bool branch_taken_0x2cbee0 = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x2CBEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBEE0u;
        // 0x2cbee4: 0x24120009  addiu       $s2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbee0) {
            ctx->pc = 0x2CBEF4u;
            goto label_2cbef4;
        }
    }
    ctx->pc = 0x2CBEE8u;
    // 0x2cbee8: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x2cbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x2cbeec: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2cbeecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2cbef0: 0x24520009  addiu       $s2, $v0, 0x9
    ctx->pc = 0x2cbef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
label_2cbef4:
    // 0x2cbef4: 0x8e25434c  lw          $a1, 0x434C($s1)
    ctx->pc = 0x2cbef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2cbef8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2cbef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cbefc: 0x26430024  addiu       $v1, $s2, 0x24
    ctx->pc = 0x2cbefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x2cbf00: 0x24a2fff8  addiu       $v0, $a1, -0x8
    ctx->pc = 0x2cbf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x2cbf04: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2cbf04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2cbf08: 0x14a40006  bne         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBF08u;
    {
        const bool branch_taken_0x2cbf08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x2CBF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBF08u;
        // 0x2cbf0c: 0x62900a  movz        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbf08) {
            ctx->pc = 0x2CBF24u;
            goto label_2cbf24;
        }
    }
    ctx->pc = 0x2CBF10u;
    // 0x2cbf10: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cbf10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cbf14: 0xc0b41ba  jal         func_2D06E8
    ctx->pc = 0x2CBF14u;
    SET_GPR_U32(ctx, 31, 0x2CBF1Cu);
    ctx->pc = 0x2CBF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF14u;
    // 0x2cbf18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D06E8u, 0x2CBF14u, 0x2CBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF1Cu;
label_2cbf1c:
    // 0x2cbf1c: 0x12c20011  beq         $s6, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CBF1Cu;
    {
        const bool branch_taken_0x2cbf1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cbf1c) {
            ctx->pc = 0x2CBF64u;
            goto label_2cbf64;
        }
    }
    ctx->pc = 0x2CBF24u;
label_2cbf24:
    // 0x2cbf24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cbf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf28: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cbf28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf2c: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x2cbf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2cbf30: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CBF30u;
    SET_GPR_U32(ctx, 31, 0x2CBF38u);
    ctx->pc = 0x2CBF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF30u;
    // 0x2cbf34: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CBF30u, 0x2CBF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF38u;
label_2cbf38:
    // 0x2cbf38: 0x8e25433c  lw          $a1, 0x433C($s1)
    ctx->pc = 0x2cbf38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17212)));
    // 0x2cbf3c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2cbf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cbf40: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2cbf40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf44: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CBF44u;
    SET_GPR_U32(ctx, 31, 0x2CBF4Cu);
    ctx->pc = 0x2CBF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF44u;
    // 0x2cbf48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CBF44u, 0x2CBF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF4Cu;
label_2cbf4c:
    // 0x2cbf4c: 0x6a10005  bgez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CBF4Cu;
    {
        const bool branch_taken_0x2cbf4c = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x2CBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBF4Cu;
        // 0x2cbf50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbf4c) {
            ctx->pc = 0x2CBF64u;
            goto label_2cbf64;
        }
    }
    ctx->pc = 0x2CBF54u;
    // 0x2cbf54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cbf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf58: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x2cbf58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2cbf5c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CBF5Cu;
    SET_GPR_U32(ctx, 31, 0x2CBF64u);
    ctx->pc = 0x2CBF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF5Cu;
    // 0x2cbf60: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CBF5Cu, 0x2CBF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF64u;
label_2cbf64:
    // 0x2cbf64: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBF64u;
    SET_GPR_U32(ctx, 31, 0x2CBF6Cu);
    ctx->pc = 0x2CBF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF64u;
    // 0x2cbf68: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBF64u, 0x2CBF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF6Cu;
label_2cbf6c:
    // 0x2cbf6c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x2cbf6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cbf70: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2CBF70u;
    {
        const bool branch_taken_0x2cbf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbf70) {
            ctx->pc = 0x2CBFCCu;
            goto label_2cbfcc;
        }
    }
    ctx->pc = 0x2CBF78u;
    // 0x2cbf78: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBF78u;
    SET_GPR_U32(ctx, 31, 0x2CBF80u);
    ctx->pc = 0x2CBF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF78u;
    // 0x2cbf7c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBF78u, 0x2CBF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF80u;
label_2cbf80:
    // 0x2cbf80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cbf80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cbf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf88: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CBF88u;
    SET_GPR_U32(ctx, 31, 0x2CBF90u);
    ctx->pc = 0x2CBF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF88u;
    // 0x2cbf8c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CBF88u, 0x2CBF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF90u;
label_2cbf90:
    // 0x2cbf90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cbf90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2cbf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf98: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CBF98u;
    SET_GPR_U32(ctx, 31, 0x2CBFA0u);
    ctx->pc = 0x2CBF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF98u;
    // 0x2cbf9c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CBF98u, 0x2CBFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBFA0u;
label_2cbfa0:
    // 0x2cbfa0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2cbfa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2cbfa4: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x2cbfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x2cbfa8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2cbfa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2cbfac: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x2cbfacu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x2cbfb0: 0x211802a  slt         $s0, $s0, $s1
    ctx->pc = 0x2cbfb0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2cbfb4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CBFB4u;
    {
        const bool branch_taken_0x2cbfb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBFB4u;
        // 0x2cbfb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbfb4) {
            ctx->pc = 0x2CBFCCu;
            goto label_2cbfcc;
        }
    }
    ctx->pc = 0x2CBFBCu;
    // 0x2cbfbc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cbfbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbfc0: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x2cbfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2cbfc4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CBFC4u;
    SET_GPR_U32(ctx, 31, 0x2CBFCCu);
    ctx->pc = 0x2CBFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBFC4u;
    // 0x2cbfc8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CBFC4u, 0x2CBFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBFCCu;
label_2cbfcc:
    // 0x2cbfcc: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBFCCu;
    SET_GPR_U32(ctx, 31, 0x2CBFD4u);
    ctx->pc = 0x2CBFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBFCCu;
    // 0x2cbfd0: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBFCCu, 0x2CBFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBFD4u;
label_2cbfd4:
    // 0x2cbfd4: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x2cbfd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cbfd8: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x2CBFD8u;
    {
        const bool branch_taken_0x2cbfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBFD8u;
        // 0x2cbfdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbfd8) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CBFE0u;
    // 0x2cbfe0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBFE0u;
    SET_GPR_U32(ctx, 31, 0x2CBFE8u);
    ctx->pc = 0x2CBFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBFE0u;
    // 0x2cbfe4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBFE0u, 0x2CBFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBFE8u;
label_2cbfe8:
    // 0x2cbfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cbfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbfec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cbfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbff0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CBFF0u;
    SET_GPR_U32(ctx, 31, 0x2CBFF8u);
    ctx->pc = 0x2CBFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBFF0u;
    // 0x2cbff4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CBFF0u, 0x2CBFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBFF8u;
label_2cbff8:
    // 0x2cbff8: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2cbff8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cbffc: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2CBFFCu;
    {
        const bool branch_taken_0x2cbffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBFFCu;
        // 0x2cc000: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbffc) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CC004u;
    // 0x2cc004: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cc004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cc008: 0x24114b94  addiu       $s1, $zero, 0x4B94
    ctx->pc = 0x2cc008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cc00c: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x2cc00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cc010: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2cc010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2cc014: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cc014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cc018: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cc018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc01c: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cc01cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cc020: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cc020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cc024: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CC024u;
    SET_GPR_U32(ctx, 31, 0x2CC02Cu);
    ctx->pc = 0x2CC028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC024u;
    // 0x2cc028: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CC024u, 0x2CC02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC02Cu;
label_2cc02c:
    // 0x2cc02c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc030: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cc030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc034: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x2cc034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2cc038: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC038u;
    SET_GPR_U32(ctx, 31, 0x2CC040u);
    ctx->pc = 0x2CC03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC038u;
    // 0x2cc03c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC038u, 0x2CC040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC040u;
label_2cc040:
    // 0x2cc040: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC040u;
    SET_GPR_U32(ctx, 31, 0x2CC048u);
    ctx->pc = 0x2CC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC040u;
    // 0x2cc044: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC040u, 0x2CC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC048u;
label_2cc048:
    // 0x2cc048: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x2cc048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x2cc04c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC04Cu;
    {
        const bool branch_taken_0x2cc04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC04Cu;
        // 0x2cc050: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc04c) {
            ctx->pc = 0x2CC064u;
            goto label_2cc064;
        }
    }
    ctx->pc = 0x2CC054u;
    // 0x2cc054: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cc054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc058: 0x2406001d  addiu       $a2, $zero, 0x1D
    ctx->pc = 0x2cc058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2cc05c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC05Cu;
    SET_GPR_U32(ctx, 31, 0x2CC064u);
    ctx->pc = 0x2CC060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC05Cu;
    // 0x2cc060: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC05Cu, 0x2CC064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC064u;
label_2cc064:
    // 0x2cc064: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC064u;
    SET_GPR_U32(ctx, 31, 0x2CC06Cu);
    ctx->pc = 0x2CC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC064u;
    // 0x2cc068: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC064u, 0x2CC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC06Cu;
label_2cc06c:
    // 0x2cc06c: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x2cc06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x2cc070: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2CC070u;
    {
        const bool branch_taken_0x2cc070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc070) {
            ctx->pc = 0x2CC13Cu;
            goto label_2cc13c;
        }
    }
    ctx->pc = 0x2CC078u;
    // 0x2cc078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cc078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc07c: 0xc0b2eaa  jal         func_2CBAA8
    ctx->pc = 0x2CC07Cu;
    SET_GPR_U32(ctx, 31, 0x2CC084u);
    ctx->pc = 0x2CC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC07Cu;
    // 0x2cc080: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAA8u, 0x2CC07Cu, 0x2CC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC084u;
label_2cc084:
    // 0x2cc084: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cc084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cc088: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cc088u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc08c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2cc08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2cc090: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cc090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc094: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cc094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cc098: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cc098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cc09c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CC09Cu;
    SET_GPR_U32(ctx, 31, 0x2CC0A4u);
    ctx->pc = 0x2CC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC09Cu;
    // 0x2cc0a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CC09Cu, 0x2CC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC0A4u;
label_2cc0a4:
    // 0x2cc0a4: 0x8e04433c  lw          $a0, 0x433C($s0)
    ctx->pc = 0x2cc0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cc0a8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2cc0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2cc0ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cc0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc0b0: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cc0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cc0b4: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cc0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cc0b8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CC0B8u;
    SET_GPR_U32(ctx, 31, 0x2CC0C0u);
    ctx->pc = 0x2CC0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC0B8u;
    // 0x2cc0bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CC0B8u, 0x2CC0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC0C0u;
label_2cc0c0:
    // 0x2cc0c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cc0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc0c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cc0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc0c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cc0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc0cc: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC0CCu;
    SET_GPR_U32(ctx, 31, 0x2CC0D4u);
    ctx->pc = 0x2CC0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC0CCu;
    // 0x2cc0d0: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC0CCu, 0x2CC0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC0D4u;
label_2cc0d4:
    // 0x2cc0d4: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cc0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cc0d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2cc0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2cc0dc: 0xae024340  sw          $v0, 0x4340($s0)
    ctx->pc = 0x2cc0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17216), GPR_U32(ctx, 2));
    // 0x2cc0e0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2cc0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2cc0e4: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cc0e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cc0e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cc0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc0ec: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cc0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cc0f0: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CC0F0u;
    SET_GPR_U32(ctx, 31, 0x2CC0F8u);
    ctx->pc = 0x2CC0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC0F0u;
    // 0x2cc0f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CC0F0u, 0x2CC0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC0F8u;
label_2cc0f8:
    // 0x2cc0f8: 0x8e04433c  lw          $a0, 0x433C($s0)
    ctx->pc = 0x2cc0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cc0fc: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2cc0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2cc100: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cc100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc104: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2cc104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cc108: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cc108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cc10c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CC10Cu;
    SET_GPR_U32(ctx, 31, 0x2CC114u);
    ctx->pc = 0x2CC110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC10Cu;
    // 0x2cc110: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CC10Cu, 0x2CC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC114u;
label_2cc114:
    // 0x2cc114: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2cc114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cc118: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cc118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cc11c: 0xae02434c  sw          $v0, 0x434C($s0)
    ctx->pc = 0x2cc11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17228), GPR_U32(ctx, 2));
    // 0x2cc120: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CC120u;
    SET_GPR_U32(ctx, 31, 0x2CC128u);
    ctx->pc = 0x2CC124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC120u;
    // 0x2cc124: 0x24846798  addiu       $a0, $a0, 0x6798 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CC120u, 0x2CC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC128u;
label_2cc128:
    // 0x2cc128: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x2cc128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2cc12c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cc12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cc130: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2cc130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2cc134: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2CC134u;
    {
        const bool branch_taken_0x2cc134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC134u;
        // 0x2cc138: 0xac74174c  sw          $s4, 0x174C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5964), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc134) {
            ctx->pc = 0x2CC180u;
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CC13Cu;
label_2cc13c:
    // 0x2cc13c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC13Cu;
    SET_GPR_U32(ctx, 31, 0x2CC144u);
    ctx->pc = 0x2CC140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC13Cu;
    // 0x2cc140: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC13Cu, 0x2CC144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC144u;
label_2cc144:
    // 0x2cc144: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cc144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cc148: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2cc148u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc14c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cc14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc150: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cc150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc154: 0xc0b4402  jal         func_2D1008
    ctx->pc = 0x2CC154u;
    SET_GPR_U32(ctx, 31, 0x2CC15Cu);
    ctx->pc = 0x2CC158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC154u;
    // 0x2cc158: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1008u, 0x2CC154u, 0x2CC15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC15Cu;
label_2cc15c:
    // 0x2cc15c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cc15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc160: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2cc160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc164: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x2cc164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2cc168: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC168u;
    SET_GPR_U32(ctx, 31, 0x2CC170u);
    ctx->pc = 0x2CC16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC168u;
    // 0x2cc16c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC168u, 0x2CC170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC170u;
label_2cc170:
    // 0x2cc170: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cc170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cc174: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CC174u;
    SET_GPR_U32(ctx, 31, 0x2CC17Cu);
    ctx->pc = 0x2CC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC174u;
    // 0x2cc178: 0x248467a8  addiu       $a0, $a0, 0x67A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CC174u, 0x2CC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC17Cu;
label_2cc17c:
    // 0x2cc17c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2cc17cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cc180:
    // 0x2cc180: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2cc180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cc184: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2cc184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cc188: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2cc188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cc18c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2cc18cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cc190: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2cc190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cc194: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2cc194u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cc198: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2cc198u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cc19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC1A0u;
        // 0x2cc1a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC1A8u;
}
