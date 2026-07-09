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

// Function: FUN_00512e90
// Address: 0x512e90 - 0x512f10
void FUN_00512e90_0x512e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00512e90_0x512e90");
#endif

    switch (ctx->pc) {
        case 0x512ebcu: goto label_512ebc;
        case 0x512ec4u: goto label_512ec4;
        default: break;
    }

    ctx->pc = 0x512e90u;

    // 0x512e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x512e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x512e94: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x512e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x512e98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x512e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x512e9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x512e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x512ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x512ea8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x512ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x512eac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x512eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x512eb0: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x512eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x512eb4: 0xc16c318  jal         func_5B0C60
    ctx->pc = 0x512EB4u;
    SET_GPR_U32(ctx, 31, 0x512EBCu);
    ctx->pc = 0x512EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512EB4u;
    // 0x512eb8: 0x92060002  lbu         $a2, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C60u, 0x512EB4u, 0x512EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512EBCu;
label_512ebc:
    // 0x512ebc: 0xc144b4c  jal         func_512D30
    ctx->pc = 0x512EBCu;
    SET_GPR_U32(ctx, 31, 0x512EC4u);
    ctx->pc = 0x512EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512EBCu;
    // 0x512ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512D30u, 0x512EBCu, 0x512EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512EC4u;
label_512ec4:
    // 0x512ec4: 0x86050b9a  lh          $a1, 0xB9A($s0)
    ctx->pc = 0x512ec4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x512ec8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x512ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x512ecc: 0x24060046  addiu       $a2, $zero, 0x46
    ctx->pc = 0x512eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x512ed0: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x512ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x512ed4: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x512ed4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x512ed8: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x512ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x512edc: 0xa4180b  movn        $v1, $a1, $a0
    ctx->pc = 0x512edcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x512ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x512ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x512ee4: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x512ee4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x512ee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512eec: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x512eecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x512ef0: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x512ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    // 0x512ef4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x512ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x512ef8: 0x92030150  lbu         $v1, 0x150($s0)
    ctx->pc = 0x512ef8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x512efc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x512efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x512f00: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x512f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x512f04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x512f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512f08: 0x3e00008  jr          $ra
    ctx->pc = 0x512F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F08u;
        // 0x512f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512F10u;
}
