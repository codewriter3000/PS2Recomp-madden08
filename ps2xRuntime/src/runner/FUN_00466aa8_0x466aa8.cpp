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

// Function: FUN_00466aa8
// Address: 0x466aa8 - 0x466b20
void FUN_00466aa8_0x466aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466aa8_0x466aa8");
#endif

    switch (ctx->pc) {
        case 0x466adcu: goto label_466adc;
        case 0x466ae8u: goto label_466ae8;
        case 0x466af4u: goto label_466af4;
        case 0x466b08u: goto label_466b08;
        default: break;
    }

    ctx->pc = 0x466aa8u;

    // 0x466aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466aac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466ab0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466ab4: 0x24425b40  addiu       $v0, $v0, 0x5B40
    ctx->pc = 0x466ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23360));
    // 0x466ab8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466abc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ac0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466ac4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466acc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ad0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466ad4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466AD4u;
    SET_GPR_U32(ctx, 31, 0x466ADCu);
    ctx->pc = 0x466AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466AD4u;
    // 0x466ad8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466AD4u, 0x466ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466ADCu;
label_466adc:
    // 0x466adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ae0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466AE0u;
    SET_GPR_U32(ctx, 31, 0x466AE8u);
    ctx->pc = 0x466AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466AE0u;
    // 0x466ae4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466AE0u, 0x466AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466AE8u;
label_466ae8:
    // 0x466ae8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466aec: 0xc115cda  jal         func_457368
    ctx->pc = 0x466AECu;
    SET_GPR_U32(ctx, 31, 0x466AF4u);
    ctx->pc = 0x466AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466AECu;
    // 0x466af0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466AECu, 0x466AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466AF4u;
label_466af4:
    // 0x466af4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466af4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466af8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466AF8u;
    {
        const bool branch_taken_0x466af8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466AF8u;
        // 0x466afc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466af8) {
            ctx->pc = 0x466B0Cu;
            goto label_466b0c;
        }
    }
    ctx->pc = 0x466B00u;
    // 0x466b00: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466B00u;
    SET_GPR_U32(ctx, 31, 0x466B08u);
    ctx->pc = 0x466B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466B00u;
    // 0x466b04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466B00u, 0x466B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466B08u;
label_466b08:
    // 0x466b08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466b0c:
    // 0x466b0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466b0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466b10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466b10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466b18: 0x3e00008  jr          $ra
    ctx->pc = 0x466B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466B18u;
        // 0x466b1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466B20u;
}
