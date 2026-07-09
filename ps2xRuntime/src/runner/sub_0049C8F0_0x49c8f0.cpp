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

// Function: sub_0049C8F0
// Address: 0x49c8f0 - 0x49ca30
void sub_0049C8F0_0x49c8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049C8F0_0x49c8f0");
#endif

    switch (ctx->pc) {
        case 0x49c970u: goto label_49c970;
        case 0x49c998u: goto label_49c998;
        case 0x49c9c8u: goto label_49c9c8;
        case 0x49c9f8u: goto label_49c9f8;
        default: break;
    }

    ctx->pc = 0x49c8f0u;

    // 0x49c8f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x49c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49c8f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x49c8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x49c8f8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x49c8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x49c8fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x49c8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c900: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x49c900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x49c904: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x49c904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x49c908: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x49c908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x49c90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49c90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49c910: 0x90820146  lbu         $v0, 0x146($a0)
    ctx->pc = 0x49c910u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 326)));
    // 0x49c914: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49C914u;
    {
        const bool branch_taken_0x49c914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C914u;
        // 0x49c918: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c914) {
            ctx->pc = 0x49C92Cu;
            goto label_49c92c;
        }
    }
    ctx->pc = 0x49C91Cu;
    // 0x49c91c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x49c91cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x49c920: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x49c920u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x49c924: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49C924u;
    {
        const bool branch_taken_0x49c924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C924u;
        // 0x49c928: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c924) {
            ctx->pc = 0x49C938u;
            goto label_49c938;
        }
    }
    ctx->pc = 0x49C92Cu;
label_49c92c:
    // 0x49c92c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x49c92cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x49c930: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x49c930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x49c934: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x49c934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_49c938:
    // 0x49c938: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x49c938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x49c93c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x49c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x49c940: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x49c940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x49c944: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x49c944u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49c948: 0x449024  and         $s2, $v0, $a0
    ctx->pc = 0x49c948u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x49c94c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x49c94cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x49c950: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x49c950u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x49c954: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x49c954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x49c958: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x49c958u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x49c95c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49c95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c960: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x49c960u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49c964: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x49c964u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x49c968: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49C968u;
    SET_GPR_U32(ctx, 31, 0x49C970u);
    ctx->pc = 0x49C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C968u;
    // 0x49c96c: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49C968u, 0x49C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C970u;
label_49c970:
    // 0x49c970: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x49c970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x49c974: 0x43282a  slt         $a1, $v0, $v1
    ctx->pc = 0x49c974u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49c978: 0x54a00024  bnel        $a1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x49C978u;
    {
        const bool branch_taken_0x49c978 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x49c978) {
            ctx->pc = 0x49C97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C978u;
            // 0x49c97c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CA0Cu;
            goto label_49ca0c;
        }
    }
    ctx->pc = 0x49C980u;
    // 0x49c980: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x49c980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x49c984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49c984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c988: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x49c988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x49c98c: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x49c98cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x49c990: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49C990u;
    SET_GPR_U32(ctx, 31, 0x49C998u);
    ctx->pc = 0x49C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C990u;
    // 0x49c994: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49C990u, 0x49C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C998u;
label_49c998:
    // 0x49c998: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x49c998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x49c99c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c9a0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49c9a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49c9a4: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x49c9a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x49c9a8: 0x54a00018  bnel        $a1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x49C9A8u;
    {
        const bool branch_taken_0x49c9a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x49c9a8) {
            ctx->pc = 0x49C9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C9A8u;
            // 0x49c9ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CA0Cu;
            goto label_49ca0c;
        }
    }
    ctx->pc = 0x49C9B0u;
    // 0x49c9b0: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x49c9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x49c9b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49c9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c9b8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x49c9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x49c9bc: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x49c9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x49c9c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49C9C0u;
    SET_GPR_U32(ctx, 31, 0x49C9C8u);
    ctx->pc = 0x49C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C9C0u;
    // 0x49c9c4: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49C9C0u, 0x49C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C9C8u;
label_49c9c8:
    // 0x49c9c8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x49c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x49c9cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c9d0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49c9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49c9d4: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x49c9d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x49c9d8: 0x54a0000c  bnel        $a1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x49C9D8u;
    {
        const bool branch_taken_0x49c9d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x49c9d8) {
            ctx->pc = 0x49C9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C9D8u;
            // 0x49c9dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CA0Cu;
            goto label_49ca0c;
        }
    }
    ctx->pc = 0x49C9E0u;
    // 0x49c9e0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x49c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x49c9e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49c9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c9e8: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x49c9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x49c9ec: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x49c9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x49c9f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49C9F0u;
    SET_GPR_U32(ctx, 31, 0x49C9F8u);
    ctx->pc = 0x49C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C9F0u;
    // 0x49c9f4: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49C9F0u, 0x49C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C9F8u;
label_49c9f8:
    // 0x49c9f8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x49c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x49c9fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca00: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49ca00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49ca04: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x49ca04u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x49ca08: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x49ca08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_49ca0c:
    // 0x49ca0c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x49ca0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ca10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x49ca10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ca14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x49ca14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49ca18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x49ca18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49ca1c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x49ca1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49ca20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49ca20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49ca24: 0x3e00008  jr          $ra
    ctx->pc = 0x49CA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CA24u;
        // 0x49ca28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CA2Cu;
    // 0x49ca2c: 0x0  nop
    ctx->pc = 0x49ca2cu;
    // NOP
}
