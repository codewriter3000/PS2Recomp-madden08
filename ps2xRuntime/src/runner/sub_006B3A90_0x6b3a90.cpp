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

// Function: sub_006B3A90
// Address: 0x6b3a90 - 0x6b3b10
void sub_006B3A90_0x6b3a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B3A90_0x6b3a90");
#endif

    switch (ctx->pc) {
        case 0x6b3ae0u: goto label_6b3ae0;
        default: break;
    }

    ctx->pc = 0x6b3a90u;

    // 0x6b3a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b3a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b3a94: 0x8f86b8d8  lw          $a2, -0x4728($gp)
    ctx->pc = 0x6b3a94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3a98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b3a9c: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x6b3a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x6b3aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b3aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b3aa4: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b3aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b3aa8: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x6b3aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x6b3aac: 0x34e72a7c  ori         $a3, $a3, 0x2A7C
    ctx->pc = 0x6b3aacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)10876);
    // 0x6b3ab0: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b3ab0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b3ab4: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x6b3ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x6b3ab8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6b3ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b3abc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6b3abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ac0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b3ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b3ac4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6b3ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3ac8: 0x3c09008e  lui         $t1, 0x8E
    ctx->pc = 0x6b3ac8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)142 << 16));
    // 0x6b3acc: 0x43400a  movz        $t0, $v0, $v1
    ctx->pc = 0x6b3accu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x6b3ad0: 0x24a547b0  addiu       $a1, $a1, 0x47B0
    ctx->pc = 0x6b3ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18352));
    // 0x6b3ad4: 0x252947a0  addiu       $t1, $t1, 0x47A0
    ctx->pc = 0x6b3ad4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18336));
    // 0x6b3ad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B3AD8u;
    SET_GPR_U32(ctx, 31, 0x6B3AE0u);
    ctx->pc = 0x6B3ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3AD8u;
    // 0x6b3adc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B3AD8u, 0x6B3AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3AE0u;
label_6b3ae0:
    // 0x6b3ae0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6b3ae0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ae4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B3AE4u;
    {
        const bool branch_taken_0x6b3ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b3ae4) {
            ctx->pc = 0x6B3AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B3AE4u;
            // 0x6b3ae8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B3AFCu;
            goto label_6b3afc;
        }
    }
    ctx->pc = 0x6B3AECu;
    // 0x6b3aec: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3af0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b3af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b3af4: 0xa4402a80  sh          $zero, 0x2A80($v0)
    ctx->pc = 0x6b3af4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10880), (uint16_t)GPR_U32(ctx, 0));
    // 0x6b3af8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b3af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6b3afc:
    // 0x6b3afc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6b3afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b3b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b3b04: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3B04u;
        // 0x6b3b08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3B0Cu;
    // 0x6b3b0c: 0x0  nop
    ctx->pc = 0x6b3b0cu;
    // NOP
}
