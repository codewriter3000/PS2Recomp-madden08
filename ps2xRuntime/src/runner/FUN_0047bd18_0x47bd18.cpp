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

// Function: FUN_0047bd18
// Address: 0x47bd18 - 0x47bdc8
void FUN_0047bd18_0x47bd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047bd18_0x47bd18");
#endif

    switch (ctx->pc) {
        case 0x47bd6cu: goto label_47bd6c;
        case 0x47bdb0u: goto label_47bdb0;
        default: break;
    }

    ctx->pc = 0x47bd18u;

    // 0x47bd18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47bd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47bd1c: 0x3c014711  lui         $at, 0x4711
    ctx->pc = 0x47bd1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18193 << 16));
    // 0x47bd20: 0x3421a2b4  ori         $at, $at, 0xA2B4
    ctx->pc = 0x47bd20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41652);
    // 0x47bd24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bd24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bd28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47bd2c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x47bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x47bd30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47bd34: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x47bd34u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x47bd38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x47bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47bd3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47bd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bd40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47bd44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x47bd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x47bd48: 0x8e2400d0  lw          $a0, 0xD0($s1)
    ctx->pc = 0x47bd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x47bd4c: 0x92230f8c  lbu         $v1, 0xF8C($s1)
    ctx->pc = 0x47bd4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3980)));
    // 0x47bd50: 0x829024  and         $s2, $a0, $v0
    ctx->pc = 0x47bd50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x47bd54: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47bd54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x47bd58: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x47bd58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x47bd5c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x47BD5Cu;
    {
        const bool branch_taken_0x47bd5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BD5Cu;
        // 0x47bd60: 0x2428021  addu        $s0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bd5c) {
            ctx->pc = 0x47BDA4u;
            goto label_47bda4;
        }
    }
    ctx->pc = 0x47BD64u;
    // 0x47bd64: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x47BD64u;
    SET_GPR_U32(ctx, 31, 0x47BD6Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x47BD64u, 0x47BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BD6Cu;
label_47bd6c:
    // 0x47bd6c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x47BD6Cu;
    {
        const bool branch_taken_0x47bd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BD6Cu;
        // 0x47bd70: 0x2122823  subu        $a1, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bd6c) {
            ctx->pc = 0x47BDA8u;
            goto label_47bda8;
        }
    }
    ctx->pc = 0x47BD74u;
    // 0x47bd74: 0x3c0200bf  lui         $v0, 0xBF
    ctx->pc = 0x47bd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)191 << 16));
    // 0x47bd78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x47bd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x47bd7c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x47bd7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47bd80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47BD80u;
    {
        const bool branch_taken_0x47bd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BD80u;
        // 0x47bd84: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bd80) {
            ctx->pc = 0x47BD9Cu;
            goto label_47bd9c;
        }
    }
    ctx->pc = 0x47BD88u;
    // 0x47bd88: 0x344249f5  ori         $v0, $v0, 0x49F5
    ctx->pc = 0x47bd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18933);
    // 0x47bd8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47bd8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bd90: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x47bd90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47bd94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47BD94u;
    {
        const bool branch_taken_0x47bd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BD94u;
        // 0x47bd98: 0x202180a  movz        $v1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bd94) {
            ctx->pc = 0x47BDA0u;
            goto label_47bda0;
        }
    }
    ctx->pc = 0x47BD9Cu;
label_47bd9c:
    // 0x47bd9c: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x47bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
label_47bda0:
    // 0x47bda0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x47bda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_47bda4:
    // 0x47bda4: 0x2122823  subu        $a1, $s0, $s2
    ctx->pc = 0x47bda4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_47bda8:
    // 0x47bda8: 0xc148b7c  jal         func_522DF0
    ctx->pc = 0x47BDA8u;
    SET_GPR_U32(ctx, 31, 0x47BDB0u);
    ctx->pc = 0x47BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47BDA8u;
    // 0x47bdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522DF0u, 0x47BDA8u, 0x47BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47BDB0u;
label_47bdb0:
    // 0x47bdb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47bdb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47bdb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47bdb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47bdb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47bdb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47bdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47bdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47bdc0: 0x3e00008  jr          $ra
    ctx->pc = 0x47BDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BDC0u;
        // 0x47bdc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47BDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47BDC8u;
}
