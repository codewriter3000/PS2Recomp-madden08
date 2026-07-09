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

// Function: sub_001BFD98
// Address: 0x1bfd98 - 0x1bfe30
void sub_001BFD98_0x1bfd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFD98_0x1bfd98");
#endif

    switch (ctx->pc) {
        case 0x1bfdc4u: goto label_1bfdc4;
        case 0x1bfe08u: goto label_1bfe08;
        default: break;
    }

    ctx->pc = 0x1bfd98u;

    // 0x1bfd98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bfd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bfd9c: 0x9382d780  lbu         $v0, -0x2880($gp)
    ctx->pc = 0x1bfd9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956928)));
    // 0x1bfda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bfda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bfda4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BFDA4u;
    {
        const bool branch_taken_0x1bfda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDA4u;
        // 0x1bfda8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfda4) {
            ctx->pc = 0x1BFDD8u;
            goto label_1bfdd8;
        }
    }
    ctx->pc = 0x1BFDACu;
    // 0x1bfdac: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1bfdacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1bfdb0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1bfdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1bfdb4: 0x24c6fb38  addiu       $a2, $a2, -0x4C8
    ctx->pc = 0x1bfdb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966072));
    // 0x1bfdb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfdbc: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1BFDBCu;
    SET_GPR_U32(ctx, 31, 0x1BFDC4u);
    ctx->pc = 0x1BFDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFDBCu;
    // 0x1bfdc0: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1BFDBCu, 0x1BFDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFDC4u;
label_1bfdc4:
    // 0x1bfdc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfdc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfdc8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BFDC8u;
    {
        const bool branch_taken_0x1bfdc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDC8u;
        // 0x1bfdcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfdc8) {
            ctx->pc = 0x1BFE20u;
            goto label_1bfe20;
        }
    }
    ctx->pc = 0x1BFDD0u;
    // 0x1bfdd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfdd4: 0xa382d780  sb          $v0, -0x2880($gp)
    ctx->pc = 0x1bfdd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956928), (uint8_t)GPR_U32(ctx, 2));
label_1bfdd8:
    // 0x1bfdd8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BFDD8u;
    {
        const bool branch_taken_0x1bfdd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDD8u;
        // 0x1bfddc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfdd8) {
            ctx->pc = 0x1BFE20u;
            goto label_1bfe20;
        }
    }
    ctx->pc = 0x1BFDE0u;
    // 0x1bfde0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1bfde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1bfde4: 0x9042aef1  lbu         $v0, -0x510F($v0)
    ctx->pc = 0x1bfde4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AEF1u));
    // 0x1bfde8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BFDE8u;
    {
        const bool branch_taken_0x1bfde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDE8u;
        // 0x1bfdec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfde8) {
            ctx->pc = 0x1BFE24u;
            goto label_1bfe24;
        }
    }
    ctx->pc = 0x1BFDF0u;
    // 0x1bfdf0: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1bfdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1bfdf4: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1bfdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1bfdf8: 0x24c6fb38  addiu       $a2, $a2, -0x4C8
    ctx->pc = 0x1bfdf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966072));
    // 0x1bfdfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe00: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1BFE00u;
    SET_GPR_U32(ctx, 31, 0x1BFE08u);
    ctx->pc = 0x1BFE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFE00u;
    // 0x1bfe04: 0x34a54446  ori         $a1, $a1, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1BFE00u, 0x1BFE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE08u;
label_1bfe08:
    // 0x1bfe08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfe08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfe0c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BFE0Cu;
    {
        const bool branch_taken_0x1bfe0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE0Cu;
        // 0x1bfe10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfe0c) {
            ctx->pc = 0x1BFE20u;
            goto label_1bfe20;
        }
    }
    ctx->pc = 0x1BFE14u;
    // 0x1bfe14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfe14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bfe18: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1bfe18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1bfe1c: 0xa022aef1  sb          $v0, -0x510F($at)
    ctx->pc = 0x1bfe1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AEF1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AEF1u, _value); } while (0);
label_1bfe20:
    // 0x1bfe20: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1bfe20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1bfe24:
    // 0x1bfe24: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFE24u;
        // 0x1bfe28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFE2Cu;
    // 0x1bfe2c: 0x0  nop
    ctx->pc = 0x1bfe2cu;
    // NOP
}
