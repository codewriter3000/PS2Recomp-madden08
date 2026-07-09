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

// Function: FUN_0066e700
// Address: 0x66e700 - 0x66e7a8
void FUN_0066e700_0x66e700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e700_0x66e700");
#endif

    switch (ctx->pc) {
        case 0x66e770u: goto label_66e770;
        case 0x66e790u: goto label_66e790;
        default: break;
    }

    ctx->pc = 0x66e700u;

    // 0x66e700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66e700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66e704: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x66e704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66e708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66e70c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x66e70cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e714: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x66e714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x66e718: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x66E718u;
    {
        const bool branch_taken_0x66e718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E718u;
        // 0x66e71c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e718) {
            ctx->pc = 0x66E778u;
            goto label_66e778;
        }
    }
    ctx->pc = 0x66E720u;
    // 0x66e720: 0x3c025257  lui         $v0, 0x5257
    ctx->pc = 0x66e720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
    // 0x66e724: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x66e724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x66e728: 0x34425053  ori         $v0, $v0, 0x5053
    ctx->pc = 0x66e728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20563);
    // 0x66e72c: 0x24832e88  addiu       $v1, $a0, 0x2E88
    ctx->pc = 0x66e72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11912));
    // 0x66e730: 0xac822e88  sw          $v0, 0x2E88($a0)
    ctx->pc = 0x66e730u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E88u, _value); } while (0);
    // 0x66e734: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x66e734u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x66e738: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x66e738u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932E8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E8Cu, _value); } while (0);
    // 0x66e73c: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x66e73cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x66e740: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x66e740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x66e744: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x66e744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e748: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x66e748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x66e74c: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x66e74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x66e750: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x66e750u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932E90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E90u, _value); } while (0);
    // 0x66e754: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x66e754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e758: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x66e758u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932E98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E98u, _value); } while (0);
    // 0x66e75c: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x66e75cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E94u, _value); } while (0);
    // 0x66e760: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x66e760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932E9Cu, _value); } while (0);
    // 0x66e764: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x66e764u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x66e768: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x66E768u;
    SET_GPR_U32(ctx, 31, 0x66E770u);
    ctx->pc = 0x66E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E768u;
    // 0x66e76c: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x66E768u, 0x66E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E770u;
label_66e770:
    // 0x66e770: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x66E770u;
    {
        const bool branch_taken_0x66e770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E770u;
        // 0x66e774: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e770) {
            ctx->pc = 0x66E798u;
            goto label_66e798;
        }
    }
    ctx->pc = 0x66E778u;
label_66e778:
    // 0x66e778: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x66e778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x66e77c: 0x3c045257  lui         $a0, 0x5257
    ctx->pc = 0x66e77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21079 << 16));
    // 0x66e780: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x66e780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e784: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x66e784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    // 0x66e788: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x66E788u;
    SET_GPR_U32(ctx, 31, 0x66E790u);
    ctx->pc = 0x66E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E788u;
    // 0x66e78c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x66E788u, 0x66E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E790u;
label_66e790:
    // 0x66e790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e794: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66e798:
    // 0x66e798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e79c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66e79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x66E7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E7A0u;
        // 0x66e7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E7A8u;
}
