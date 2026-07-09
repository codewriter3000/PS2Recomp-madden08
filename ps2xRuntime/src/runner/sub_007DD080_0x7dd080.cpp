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

// Function: sub_007DD080
// Address: 0x7dd080 - 0x7dd110
void sub_007DD080_0x7dd080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD080_0x7dd080");
#endif

    switch (ctx->pc) {
        case 0x7dd0d4u: goto label_7dd0d4;
        case 0x7dd0e0u: goto label_7dd0e0;
        case 0x7dd0ecu: goto label_7dd0ec;
        default: break;
    }

    ctx->pc = 0x7dd080u;

    // 0x7dd080: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dd080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dd084: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dd084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dd088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dd088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dd08c: 0x24689880  addiu       $t0, $v1, -0x6780
    ctx->pc = 0x7dd08cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7dd090: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7dd090u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7dd094: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7dd094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7dd098: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dd098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dd09c: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x7dd09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x7dd0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd0a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x7dd0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x7dd0a8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7dd0a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7dd0ac: 0x8d060038  lw          $a2, 0x38($t0)
    ctx->pc = 0x7dd0acu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd0b0: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x7dd0b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x7dd0b4: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x7dd0b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7dd0b8: 0x14c3000c  bne         $a2, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7DD0B8u;
    {
        const bool branch_taken_0x7dd0b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DD0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD0B8u;
        // 0x7dd0bc: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd0b8) {
            ctx->pc = 0x7DD0ECu;
            goto label_7dd0ec;
        }
    }
    ctx->pc = 0x7DD0C0u;
    // 0x7dd0c0: 0x25020054  addiu       $v0, $t0, 0x54
    ctx->pc = 0x7dd0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 84));
    // 0x7dd0c4: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x7dd0c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7dd0c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7dd0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7dd0cc: 0xc20e9a0  jal         func_83A680
    ctx->pc = 0x7DD0CCu;
    SET_GPR_U32(ctx, 31, 0x7DD0D4u);
    ctx->pc = 0x7DD0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD0CCu;
    // 0x7dd0d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A680u, 0x7DD0CCu, 0x7DD0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD0D4u;
label_7dd0d4:
    // 0x7dd0d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7dd0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7dd0d8: 0xc20e9d8  jal         func_83A760
    ctx->pc = 0x7DD0D8u;
    SET_GPR_U32(ctx, 31, 0x7DD0E0u);
    ctx->pc = 0x7DD0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD0D8u;
    // 0x7dd0dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A760u, 0x7DD0D8u, 0x7DD0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD0E0u;
label_7dd0e0:
    // 0x7dd0e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7dd0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7dd0e4: 0xc20ea04  jal         func_83A810
    ctx->pc = 0x7DD0E4u;
    SET_GPR_U32(ctx, 31, 0x7DD0ECu);
    ctx->pc = 0x7DD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD0E4u;
    // 0x7dd0e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A810u, 0x7DD0E4u, 0x7DD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD0ECu;
label_7dd0ec:
    // 0x7dd0ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dd0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd0f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dd0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd0f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd0f8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7dd0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7dd0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD0FCu;
        // 0x7dd100: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD104u;
    // 0x7dd104: 0x0  nop
    ctx->pc = 0x7dd104u;
    // NOP
    // 0x7dd108: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7dd108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7dd10c: 0x0  nop
    ctx->pc = 0x7dd10cu;
    // NOP
}
