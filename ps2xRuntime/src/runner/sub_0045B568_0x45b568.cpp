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

// Function: sub_0045B568
// Address: 0x45b568 - 0x45b5e0
void sub_0045B568_0x45b568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045B568_0x45b568");
#endif

    switch (ctx->pc) {
        case 0x45b568u: goto label_45b568;
        case 0x45b56cu: goto label_45b56c;
        case 0x45b570u: goto label_45b570;
        case 0x45b574u: goto label_45b574;
        case 0x45b578u: goto label_45b578;
        case 0x45b57cu: goto label_45b57c;
        case 0x45b580u: goto label_45b580;
        case 0x45b584u: goto label_45b584;
        case 0x45b588u: goto label_45b588;
        case 0x45b58cu: goto label_45b58c;
        case 0x45b590u: goto label_45b590;
        case 0x45b594u: goto label_45b594;
        case 0x45b598u: goto label_45b598;
        case 0x45b59cu: goto label_45b59c;
        case 0x45b5a0u: goto label_45b5a0;
        case 0x45b5a4u: goto label_45b5a4;
        case 0x45b5a8u: goto label_45b5a8;
        case 0x45b5acu: goto label_45b5ac;
        case 0x45b5b0u: goto label_45b5b0;
        case 0x45b5b4u: goto label_45b5b4;
        case 0x45b5b8u: goto label_45b5b8;
        case 0x45b5bcu: goto label_45b5bc;
        case 0x45b5c0u: goto label_45b5c0;
        case 0x45b5c4u: goto label_45b5c4;
        case 0x45b5c8u: goto label_45b5c8;
        case 0x45b5ccu: goto label_45b5cc;
        case 0x45b5d0u: goto label_45b5d0;
        case 0x45b5d4u: goto label_45b5d4;
        case 0x45b5d8u: goto label_45b5d8;
        case 0x45b5dcu: goto label_45b5dc;
        default: break;
    }

    ctx->pc = 0x45b568u;

label_45b568:
    // 0x45b568: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45b568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45b56c:
    // 0x45b56c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45b56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45b570:
    // 0x45b570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45b570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45b574:
    // 0x45b574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b578:
    // 0x45b578: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45b578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b57c:
    // 0x45b57c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45b57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45b580:
    // 0x45b580: 0x8e32000c  lw          $s2, 0xC($s1)
    ctx->pc = 0x45b580u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_45b584:
    // 0x45b584: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_45b588:
    if (ctx->pc == 0x45B588u) {
        ctx->pc = 0x45B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B584u;
        // 0x45b588: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B58Cu;
        goto label_45b58c;
    }
    ctx->pc = 0x45B584u;
    {
        const bool branch_taken_0x45b584 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B584u;
        // 0x45b588: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b584) {
            ctx->pc = 0x45B5C4u;
            goto label_45b5c4;
        }
    }
    ctx->pc = 0x45B58Cu;
label_45b58c:
    // 0x45b58c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b590:
    // 0x45b590: 0xc117016  jal         func_45C058
label_45b594:
    if (ctx->pc == 0x45B594u) {
        ctx->pc = 0x45B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B590u;
        // 0x45b594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B598u;
        goto label_45b598;
    }
    ctx->pc = 0x45B590u;
    SET_GPR_U32(ctx, 31, 0x45B598u);
    ctx->pc = 0x45B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B590u;
    // 0x45b594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45B590u, 0x45B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B598u;
label_45b598:
    // 0x45b598: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45b598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45b59c:
    // 0x45b59c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45b59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45b5a0:
    // 0x45b5a0: 0x8e250090  lw          $a1, 0x90($s1)
    ctx->pc = 0x45b5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
label_45b5a4:
    // 0x45b5a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45b5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45b5a8:
    // 0x45b5a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45b5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45b5ac:
    // 0x45b5ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45b5b0:
    // 0x45b5b0: 0x60f809  jalr        $v1
label_45b5b4:
    if (ctx->pc == 0x45B5B4u) {
        ctx->pc = 0x45B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B5B0u;
        // 0x45b5b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B5B8u;
        goto label_45b5b8;
    }
    ctx->pc = 0x45B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B5B8u);
        ctx->pc = 0x45B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B5B0u;
        // 0x45b5b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B5B0u, 0x45B5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B5B8u;
label_45b5b8:
    // 0x45b5b8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x45b5b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_45b5bc:
    // 0x45b5bc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_45b5c0:
    if (ctx->pc == 0x45B5C0u) {
        ctx->pc = 0x45B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B5BCu;
        // 0x45b5c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B5C4u;
        goto label_45b5c4;
    }
    ctx->pc = 0x45B5BCu;
    {
        const bool branch_taken_0x45b5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B5BCu;
        // 0x45b5c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b5bc) {
            ctx->pc = 0x45B590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b590;
        }
    }
    ctx->pc = 0x45B5C4u;
label_45b5c4:
    // 0x45b5c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45b5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b5c8:
    // 0x45b5c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45b5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b5cc:
    // 0x45b5cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45b5ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b5d0:
    // 0x45b5d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b5d4:
    // 0x45b5d4: 0x3e00008  jr          $ra
label_45b5d8:
    if (ctx->pc == 0x45B5D8u) {
        ctx->pc = 0x45B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B5D4u;
        // 0x45b5d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B5DCu;
        goto label_45b5dc;
    }
    ctx->pc = 0x45B5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B5D4u;
        // 0x45b5d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B5DCu;
label_45b5dc:
    // 0x45b5dc: 0x0  nop
    ctx->pc = 0x45b5dcu;
    // NOP
}
