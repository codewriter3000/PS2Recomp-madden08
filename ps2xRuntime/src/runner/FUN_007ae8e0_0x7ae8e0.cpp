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

// Function: FUN_007ae8e0
// Address: 0x7ae8e0 - 0x7ae960
void FUN_007ae8e0_0x7ae8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae8e0_0x7ae8e0");
#endif

    switch (ctx->pc) {
        case 0x7ae910u: goto label_7ae910;
        case 0x7ae930u: goto label_7ae930;
        default: break;
    }

    ctx->pc = 0x7ae8e0u;

    // 0x7ae8e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ae8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ae8e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ae8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ae8e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ae8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ae8ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ae8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ae8f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ae8f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ae8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ae8f8: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x7ae8f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7ae8fc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7AE8FCu;
    {
        const bool branch_taken_0x7ae8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE8FCu;
        // 0x7ae900: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae8fc) {
            ctx->pc = 0x7AE944u;
            goto label_7ae944;
        }
    }
    ctx->pc = 0x7AE904u;
    // 0x7ae904: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ae904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ae908: 0x2452fcd9  addiu       $s2, $v0, -0x327
    ctx->pc = 0x7ae908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x7ae90c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x7ae90cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7ae910:
    // 0x7ae910: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x7ae910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x7ae914: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7ae914u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae918: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ae918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ae91c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AE91Cu;
    {
        const bool branch_taken_0x7ae91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae91c) {
            ctx->pc = 0x7AE920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE91Cu;
            // 0x7ae920: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE938u;
            goto label_7ae938;
        }
    }
    ctx->pc = 0x7AE924u;
    // 0x7ae924: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x7ae924u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x7ae928: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x7AE928u;
    SET_GPR_U32(ctx, 31, 0x7AE930u);
    ctx->pc = 0x7AE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE928u;
    // 0x7ae92c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x7AE928u, 0x7AE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE930u;
label_7ae930:
    // 0x7ae930: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7ae930u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae934: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ae934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7ae938:
    // 0x7ae938: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7ae938u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae93c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7AE93Cu;
    {
        const bool branch_taken_0x7ae93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae93c) {
            ctx->pc = 0x7AE940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE93Cu;
            // 0x7ae940: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae910;
        }
    }
    ctx->pc = 0x7AE944u;
label_7ae944:
    // 0x7ae944: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7ae944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae948: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ae948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ae94c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ae94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ae950: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ae950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ae954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ae958: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE958u;
        // 0x7ae95c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE960u;
}
