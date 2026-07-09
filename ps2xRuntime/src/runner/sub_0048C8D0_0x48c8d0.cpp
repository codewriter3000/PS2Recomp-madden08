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

// Function: sub_0048C8D0
// Address: 0x48c8d0 - 0x48ca68
void sub_0048C8D0_0x48c8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048C8D0_0x48c8d0");
#endif

    ctx->pc = 0x48c8d0u;

    // 0x48c8d0: 0x854021  addu        $t0, $a0, $a1
    ctx->pc = 0x48c8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x48c8d4: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x48c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x48c8d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48C8D8u;
    {
        const bool branch_taken_0x48c8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C8D8u;
        // 0x48c8dc: 0x106102b  sltu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c8d8) {
            ctx->pc = 0x48C8F0u;
            goto label_48c8f0;
        }
    }
    ctx->pc = 0x48C8E0u;
    // 0x48c8e0: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x48C8E0u;
    {
        const bool branch_taken_0x48c8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C8E0u;
        // 0x48c8e4: 0x2ce20008  sltiu       $v0, $a3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c8e0) {
            ctx->pc = 0x48CA48u;
            goto label_48ca48;
        }
    }
    ctx->pc = 0x48C8E8u;
    // 0x48c8e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48C8E8u;
    {
        const bool branch_taken_0x48c8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C8E8u;
        // 0x48c8ec: 0x2ce2000c  sltiu       $v0, $a3, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c8e8) {
            ctx->pc = 0x48C900u;
            goto label_48c900;
        }
    }
    ctx->pc = 0x48C8F0u;
label_48c8f0:
    // 0x48c8f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48c8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48c8f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48c8f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48c8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x48C8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C8F8u;
        // 0x48c8fc: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C900u;
label_48c900:
    // 0x48c900: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x48C900u;
    {
        const bool branch_taken_0x48c900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C900u;
        // 0x48c904: 0xc4102b  sltu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c900) {
            ctx->pc = 0x48C99Cu;
            goto label_48c99c;
        }
    }
    ctx->pc = 0x48C908u;
    // 0x48c908: 0x5000006  bltz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48C908u;
    {
        const bool branch_taken_0x48c908 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x48C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C908u;
        // 0x48c90c: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c908) {
            ctx->pc = 0x48C924u;
            goto label_48c924;
        }
    }
    ctx->pc = 0x48C910u;
    // 0x48c910: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x48c910u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48c914: 0x0  nop
    ctx->pc = 0x48c914u;
    // NOP
    // 0x48c918: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48c918u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48c91c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x48C91Cu;
    {
        const bool branch_taken_0x48c91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C91Cu;
        // 0x48c920: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c91c) {
            ctx->pc = 0x48C948u;
            goto label_48c948;
        }
    }
    ctx->pc = 0x48C924u;
label_48c924:
    // 0x48c924: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x48c924u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x48c928: 0x31020001  andi        $v0, $t0, 0x1
    ctx->pc = 0x48c928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x48c92c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48c92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48c930: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48c930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48c934: 0x0  nop
    ctx->pc = 0x48c934u;
    // NOP
    // 0x48c938: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48c938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48c93c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48c93cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x48c940: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x48c940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x48c944: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x48c944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_48c948:
    // 0x48c948: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48C948u;
    {
        const bool branch_taken_0x48c948 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C948u;
        // 0x48c94c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c948) {
            ctx->pc = 0x48C964u;
            goto label_48c964;
        }
    }
    ctx->pc = 0x48C950u;
    // 0x48c950: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48c950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48c954: 0x0  nop
    ctx->pc = 0x48c954u;
    // NOP
    // 0x48c958: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48c958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48c95c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48C95Cu;
    {
        const bool branch_taken_0x48c95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48c95c) {
            ctx->pc = 0x48C97Cu;
            goto label_48c97c;
        }
    }
    ctx->pc = 0x48C964u;
label_48c964:
    // 0x48c964: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48c964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48c968: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48c968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48c96c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48c96cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48c970: 0x0  nop
    ctx->pc = 0x48c970u;
    // NOP
    // 0x48c974: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48c974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48c978: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48c978u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_48c97c:
    // 0x48c97c: 0x0  nop
    ctx->pc = 0x48c97cu;
    // NOP
    // 0x48c980: 0x0  nop
    ctx->pc = 0x48c980u;
    // NOP
    // 0x48c984: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x48c984u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x48c988: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x48c988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x48c98c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x48c98cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x48c990: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48c990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48c994: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x48C994u;
    {
        const bool branch_taken_0x48c994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C994u;
        // 0x48c998: 0x46000868  max.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c994) {
            ctx->pc = 0x48CA54u;
            goto label_48ca54;
        }
    }
    ctx->pc = 0x48C99Cu;
label_48c99c:
    // 0x48c99c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x48C99Cu;
    {
        const bool branch_taken_0x48c99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48c99c) {
            ctx->pc = 0x48CA38u;
            goto label_48ca38;
        }
    }
    ctx->pc = 0x48C9A4u;
    // 0x48c9a4: 0x5000006  bltz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48C9A4u;
    {
        const bool branch_taken_0x48c9a4 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x48C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C9A4u;
        // 0x48c9a8: 0x851021  addu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c9a4) {
            ctx->pc = 0x48C9C0u;
            goto label_48c9c0;
        }
    }
    ctx->pc = 0x48C9ACu;
    // 0x48c9ac: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x48c9acu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48c9b0: 0x0  nop
    ctx->pc = 0x48c9b0u;
    // NOP
    // 0x48c9b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48c9b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48c9b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x48C9B8u;
    {
        const bool branch_taken_0x48c9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C9B8u;
        // 0x48c9bc: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c9b8) {
            ctx->pc = 0x48C9E4u;
            goto label_48c9e4;
        }
    }
    ctx->pc = 0x48C9C0u;
label_48c9c0:
    // 0x48c9c0: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x48c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x48c9c4: 0x31020001  andi        $v0, $t0, 0x1
    ctx->pc = 0x48c9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x48c9c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48c9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48c9cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48c9ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48c9d0: 0x0  nop
    ctx->pc = 0x48c9d0u;
    // NOP
    // 0x48c9d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48c9d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48c9d8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48c9d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x48c9dc: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x48c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x48c9e0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x48c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_48c9e4:
    // 0x48c9e4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48C9E4u;
    {
        const bool branch_taken_0x48c9e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C9E4u;
        // 0x48c9e8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c9e4) {
            ctx->pc = 0x48CA00u;
            goto label_48ca00;
        }
    }
    ctx->pc = 0x48C9ECu;
    // 0x48c9ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48c9ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48c9f0: 0x0  nop
    ctx->pc = 0x48c9f0u;
    // NOP
    // 0x48c9f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48c9f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48c9f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48C9F8u;
    {
        const bool branch_taken_0x48c9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48c9f8) {
            ctx->pc = 0x48CA18u;
            goto label_48ca18;
        }
    }
    ctx->pc = 0x48CA00u;
label_48ca00:
    // 0x48ca00: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48ca00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48ca04: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48ca04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48ca08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48ca08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48ca0c: 0x0  nop
    ctx->pc = 0x48ca0cu;
    // NOP
    // 0x48ca10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48ca10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48ca14: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48ca14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_48ca18:
    // 0x48ca18: 0x0  nop
    ctx->pc = 0x48ca18u;
    // NOP
    // 0x48ca1c: 0x0  nop
    ctx->pc = 0x48ca1cu;
    // NOP
    // 0x48ca20: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x48ca20u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x48ca24: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x48ca24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x48ca28: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x48ca28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x48ca2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48ca2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48ca30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48CA30u;
    {
        const bool branch_taken_0x48ca30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CA30u;
        // 0x48ca34: 0x46000868  max.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ca30) {
            ctx->pc = 0x48CA54u;
            goto label_48ca54;
        }
    }
    ctx->pc = 0x48CA38u;
label_48ca38:
    // 0x48ca38: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x48ca38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x48ca3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48ca3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48ca40: 0x3e00008  jr          $ra
    ctx->pc = 0x48CA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CA40u;
        // 0x48ca44: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CA48u;
label_48ca48:
    // 0x48ca48: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x48ca48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x48ca4c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x48ca4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x48ca50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48ca50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_48ca54:
    // 0x48ca54: 0x0  nop
    ctx->pc = 0x48ca54u;
    // NOP
    // 0x48ca58: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x48ca58u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x48ca5c: 0x3e00008  jr          $ra
    ctx->pc = 0x48CA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CA64u;
    // 0x48ca64: 0x0  nop
    ctx->pc = 0x48ca64u;
    // NOP
}
