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

// Function: FUN_0030eba8
// Address: 0x30eba8 - 0x30ec0c
void FUN_0030eba8_0x30eba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030eba8_0x30eba8");
#endif

    switch (ctx->pc) {
        case 0x30ebd8u: goto label_30ebd8;
        case 0x30ebe4u: goto label_30ebe4;
        case 0x30ebf8u: goto label_30ebf8;
        default: break;
    }

    ctx->pc = 0x30eba8u;

    // 0x30eba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30eba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x30ebac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x30ebb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30ebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x30ebb4: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x30ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x30ebb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ebb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30ebbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x30ebbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ebc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30ebc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x30ebc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x30ebc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ebc8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x30ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x30ebcc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x30ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x30ebd0: 0xc0c4480  jal         func_311200
    ctx->pc = 0x30EBD0u;
    SET_GPR_U32(ctx, 31, 0x30EBD8u);
    ctx->pc = 0x30EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBD0u;
    // 0x30ebd4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x30EBD0u, 0x30EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBD8u;
label_30ebd8:
    // 0x30ebd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30ebd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ebdc: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x30EBDCu;
    SET_GPR_U32(ctx, 31, 0x30EBE4u);
    ctx->pc = 0x30EBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBDCu;
    // 0x30ebe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x30EBDCu, 0x30EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBE4u;
label_30ebe4:
    // 0x30ebe4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x30ebe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x30ebe8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30EBE8u;
    {
        const bool branch_taken_0x30ebe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EBE8u;
        // 0x30ebec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ebe8) {
            ctx->pc = 0x30EBF8u;
            goto label_30ebf8;
        }
    }
    ctx->pc = 0x30EBF0u;
    // 0x30ebf0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x30EBF0u;
    SET_GPR_U32(ctx, 31, 0x30EBF8u);
    ctx->pc = 0x30EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EBF0u;
    // 0x30ebf4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x30EBF0u, 0x30EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EBF8u;
label_30ebf8:
    // 0x30ebf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30ebf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30ebfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30ebfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30ec00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30ec00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30ec04: 0x3e00008  jr          $ra
    ctx->pc = 0x30EC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EC04u;
        // 0x30ec08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30EC0Cu;
}
