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

// Function: FUN_0030c918
// Address: 0x30c918 - 0x30ca20
void FUN_0030c918_0x30c918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c918_0x30c918");
#endif

    switch (ctx->pc) {
        case 0x30c918u: goto label_30c918;
        case 0x30c91cu: goto label_30c91c;
        case 0x30c920u: goto label_30c920;
        case 0x30c924u: goto label_30c924;
        case 0x30c928u: goto label_30c928;
        case 0x30c92cu: goto label_30c92c;
        case 0x30c930u: goto label_30c930;
        case 0x30c934u: goto label_30c934;
        case 0x30c938u: goto label_30c938;
        case 0x30c93cu: goto label_30c93c;
        case 0x30c940u: goto label_30c940;
        case 0x30c944u: goto label_30c944;
        case 0x30c948u: goto label_30c948;
        case 0x30c94cu: goto label_30c94c;
        case 0x30c950u: goto label_30c950;
        case 0x30c954u: goto label_30c954;
        case 0x30c958u: goto label_30c958;
        case 0x30c95cu: goto label_30c95c;
        case 0x30c960u: goto label_30c960;
        case 0x30c964u: goto label_30c964;
        case 0x30c968u: goto label_30c968;
        case 0x30c96cu: goto label_30c96c;
        case 0x30c970u: goto label_30c970;
        case 0x30c974u: goto label_30c974;
        case 0x30c978u: goto label_30c978;
        case 0x30c97cu: goto label_30c97c;
        case 0x30c980u: goto label_30c980;
        case 0x30c984u: goto label_30c984;
        case 0x30c988u: goto label_30c988;
        case 0x30c98cu: goto label_30c98c;
        case 0x30c990u: goto label_30c990;
        case 0x30c994u: goto label_30c994;
        case 0x30c998u: goto label_30c998;
        case 0x30c99cu: goto label_30c99c;
        case 0x30c9a0u: goto label_30c9a0;
        case 0x30c9a4u: goto label_30c9a4;
        case 0x30c9a8u: goto label_30c9a8;
        case 0x30c9acu: goto label_30c9ac;
        case 0x30c9b0u: goto label_30c9b0;
        case 0x30c9b4u: goto label_30c9b4;
        case 0x30c9b8u: goto label_30c9b8;
        case 0x30c9bcu: goto label_30c9bc;
        case 0x30c9c0u: goto label_30c9c0;
        case 0x30c9c4u: goto label_30c9c4;
        case 0x30c9c8u: goto label_30c9c8;
        case 0x30c9ccu: goto label_30c9cc;
        case 0x30c9d0u: goto label_30c9d0;
        case 0x30c9d4u: goto label_30c9d4;
        case 0x30c9d8u: goto label_30c9d8;
        case 0x30c9dcu: goto label_30c9dc;
        case 0x30c9e0u: goto label_30c9e0;
        case 0x30c9e4u: goto label_30c9e4;
        case 0x30c9e8u: goto label_30c9e8;
        case 0x30c9ecu: goto label_30c9ec;
        case 0x30c9f0u: goto label_30c9f0;
        case 0x30c9f4u: goto label_30c9f4;
        case 0x30c9f8u: goto label_30c9f8;
        case 0x30c9fcu: goto label_30c9fc;
        case 0x30ca00u: goto label_30ca00;
        case 0x30ca04u: goto label_30ca04;
        case 0x30ca08u: goto label_30ca08;
        case 0x30ca0cu: goto label_30ca0c;
        case 0x30ca10u: goto label_30ca10;
        case 0x30ca14u: goto label_30ca14;
        case 0x30ca18u: goto label_30ca18;
        case 0x30ca1cu: goto label_30ca1c;
        default: break;
    }

    ctx->pc = 0x30c918u;

label_30c918:
    // 0x30c918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c91c:
    // 0x30c91c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c920:
    // 0x30c920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c924:
    // 0x30c924: 0xc0c4930  jal         func_3124C0
label_30c928:
    if (ctx->pc == 0x30C928u) {
        ctx->pc = 0x30C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C924u;
        // 0x30c928: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C92Cu;
        goto label_30c92c;
    }
    ctx->pc = 0x30C924u;
    SET_GPR_U32(ctx, 31, 0x30C92Cu);
    ctx->pc = 0x30C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C924u;
    // 0x30c928: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3124C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3124C0u, 0x30C924u, 0x30C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C92Cu;
label_30c92c:
    // 0x30c92c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_30c930:
    if (ctx->pc == 0x30C930u) {
        ctx->pc = 0x30C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C92Cu;
        // 0x30c930: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C934u;
        goto label_30c934;
    }
    ctx->pc = 0x30C92Cu;
    {
        const bool branch_taken_0x30c92c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x30C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C92Cu;
        // 0x30c930: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c92c) {
            ctx->pc = 0x30C944u;
            goto label_30c944;
        }
    }
    ctx->pc = 0x30C934u;
label_30c934:
    // 0x30c934: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30c934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_30c938:
    // 0x30c938: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30c938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_30c93c:
    // 0x30c93c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c940:
    if (ctx->pc == 0x30C940u) {
        ctx->pc = 0x30C944u;
        goto label_30c944;
    }
    ctx->pc = 0x30C93Cu;
    {
        const bool branch_taken_0x30c93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c93c) {
            ctx->pc = 0x30C958u;
            goto label_30c958;
        }
    }
    ctx->pc = 0x30C944u;
label_30c944:
    // 0x30c944: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x30c944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_30c948:
    // 0x30c948: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x30c948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_30c94c:
    // 0x30c94c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30c94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_30c950:
    // 0x30c950: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30c950u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_30c954:
    // 0x30c954: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x30c954u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_30c958:
    // 0x30c958: 0x3c012f80  lui         $at, 0x2F80
    ctx->pc = 0x30c958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12160 << 16));
label_30c95c:
    // 0x30c95c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30c95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30c960:
    // 0x30c960: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c960u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c964:
    // 0x30c964: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c964u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c968:
    // 0x30c968: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c96c:
    if (ctx->pc == 0x30C96Cu) {
        ctx->pc = 0x30C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C968u;
        // 0x30c96c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C970u;
        goto label_30c970;
    }
    ctx->pc = 0x30C968u;
    {
        const bool branch_taken_0x30c968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C968u;
        // 0x30c96c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c968) {
            ctx->pc = 0x30C9D8u;
            goto label_30c9d8;
        }
    }
    ctx->pc = 0x30C970u;
label_30c970:
    // 0x30c970: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c974:
    // 0x30c974: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c978:
    // 0x30c978: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c97c:
    // 0x30c97c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c980:
    // 0x30c980: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c984:
    // 0x30c984: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c988:
    // 0x30c988: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c988u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c98c:
    // 0x30c98c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c990:
    // 0x30c990: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c994:
    // 0x30c994: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c998:
    // 0x30c998: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c99c:
    // 0x30c99c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c9a0:
    if (ctx->pc == 0x30C9A0u) {
        ctx->pc = 0x30C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C99Cu;
        // 0x30c9a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9A4u;
        goto label_30c9a4;
    }
    ctx->pc = 0x30C99Cu;
    {
        const bool branch_taken_0x30c99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c99c) {
            ctx->pc = 0x30C9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C99Cu;
            // 0x30c9a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C9B8u;
            goto label_30c9b8;
        }
    }
    ctx->pc = 0x30C9A4u;
label_30c9a4:
    // 0x30c9a4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c9a8:
    // 0x30c9a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c9ac:
    // 0x30c9ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c9b0:
    // 0x30c9b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c9b4:
    if (ctx->pc == 0x30C9B4u) {
        ctx->pc = 0x30C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9B0u;
        // 0x30c9b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9B8u;
        goto label_30c9b8;
    }
    ctx->pc = 0x30C9B0u;
    {
        const bool branch_taken_0x30c9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9B0u;
        // 0x30c9b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c9b0) {
            ctx->pc = 0x30C9CCu;
            goto label_30c9cc;
        }
    }
    ctx->pc = 0x30C9B8u;
label_30c9b8:
    // 0x30c9b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c9bc:
    // 0x30c9bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c9c0:
    // 0x30c9c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c9c4:
    // 0x30c9c4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c9c8:
    // 0x30c9c8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c9cc:
    // 0x30c9cc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c9ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c9d0:
    // 0x30c9d0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c9d4:
    if (ctx->pc == 0x30C9D4u) {
        ctx->pc = 0x30C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9D0u;
        // 0x30c9d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9D8u;
        goto label_30c9d8;
    }
    ctx->pc = 0x30C9D0u;
    {
        const bool branch_taken_0x30c9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9D0u;
        // 0x30c9d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c9d0) {
            ctx->pc = 0x30CA0Cu;
            goto label_30ca0c;
        }
    }
    ctx->pc = 0x30C9D8u;
label_30c9d8:
    // 0x30c9d8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c9dc:
    // 0x30c9dc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c9e0:
    // 0x30c9e0: 0x40f809  jalr        $v0
label_30c9e4:
    if (ctx->pc == 0x30C9E4u) {
        ctx->pc = 0x30C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9E0u;
        // 0x30c9e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9E8u;
        goto label_30c9e8;
    }
    ctx->pc = 0x30C9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C9E8u);
        ctx->pc = 0x30C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9E0u;
        // 0x30c9e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C9E0u, 0x30C9E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C9E8u;
label_30c9e8:
    // 0x30c9e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c9ec:
    // 0x30c9ec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c9f0:
    // 0x30c9f0: 0xc0ca318  jal         func_328C60
label_30c9f4:
    if (ctx->pc == 0x30C9F4u) {
        ctx->pc = 0x30C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C9F0u;
        // 0x30c9f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C9F8u;
        goto label_30c9f8;
    }
    ctx->pc = 0x30C9F0u;
    SET_GPR_U32(ctx, 31, 0x30C9F8u);
    ctx->pc = 0x30C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C9F0u;
    // 0x30c9f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C9F0u, 0x30C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C9F8u;
label_30c9f8:
    // 0x30c9f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c9fc:
    // 0x30c9fc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c9fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30ca00:
    // 0x30ca00: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30ca04:
    // 0x30ca04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30ca04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ca08:
    // 0x30ca08: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30ca08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30ca0c:
    // 0x30ca0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30ca0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30ca10:
    // 0x30ca10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30ca10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30ca14:
    // 0x30ca14: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30ca14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30ca18:
    // 0x30ca18: 0x3e00008  jr          $ra
label_30ca1c:
    if (ctx->pc == 0x30CA1Cu) {
        ctx->pc = 0x30CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA18u;
        // 0x30ca1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30CA20u;
        goto label_fallthrough_0x30ca18;
    }
    ctx->pc = 0x30CA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CA18u;
        // 0x30ca1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30ca18:
    ctx->pc = 0x30CA20u;
}
