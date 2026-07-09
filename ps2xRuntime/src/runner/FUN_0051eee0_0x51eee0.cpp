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

// Function: FUN_0051eee0
// Address: 0x51eee0 - 0x51ef50
void FUN_0051eee0_0x51eee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051eee0_0x51eee0");
#endif

    switch (ctx->pc) {
        case 0x51eefcu: goto label_51eefc;
        case 0x51ef20u: goto label_51ef20;
        case 0x51ef30u: goto label_51ef30;
        case 0x51ef3cu: goto label_51ef3c;
        default: break;
    }

    ctx->pc = 0x51eee0u;

    // 0x51eee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51eee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51eee4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51eee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51eee8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51eee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51eeec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51eeecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eef0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51eef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51eef4: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51EEF4u;
    SET_GPR_U32(ctx, 31, 0x51EEFCu);
    ctx->pc = 0x51EEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EEF4u;
    // 0x51eef8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51EEF4u, 0x51EEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EEFCu;
label_51eefc:
    // 0x51eefc: 0x3c014a22  lui         $at, 0x4A22
    ctx->pc = 0x51eefcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18978 << 16));
    // 0x51ef00: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x51ef00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x51ef04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51ef04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51ef08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51ef08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ef0c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51ef0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51ef10: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x51ef10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x51ef14: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x51ef14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x51ef18: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x51EF18u;
    SET_GPR_U32(ctx, 31, 0x51EF20u);
    ctx->pc = 0x51EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EF18u;
    // 0x51ef1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x51EF18u, 0x51EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EF20u;
label_51ef20:
    // 0x51ef20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ef24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ef28: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x51EF28u;
    SET_GPR_U32(ctx, 31, 0x51EF30u);
    ctx->pc = 0x51EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EF28u;
    // 0x51ef2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x51EF28u, 0x51EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EF30u;
label_51ef30:
    // 0x51ef30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51ef30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ef34: 0xc1f4b3a  jal         func_7D2CE8
    ctx->pc = 0x51EF34u;
    SET_GPR_U32(ctx, 31, 0x51EF3Cu);
    ctx->pc = 0x51EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EF34u;
    // 0x51ef38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CE8u, 0x51EF34u, 0x51EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EF3Cu;
label_51ef3c:
    // 0x51ef3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51ef3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51ef40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51ef40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ef44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51ef44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ef48: 0x3e00008  jr          $ra
    ctx->pc = 0x51EF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EF48u;
        // 0x51ef4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EF50u;
}
