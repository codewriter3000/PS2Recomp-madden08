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

// Function: FUN_0077e548
// Address: 0x77e548 - 0x77e630
void FUN_0077e548_0x77e548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077e548_0x77e548");
#endif

    switch (ctx->pc) {
        case 0x77e580u: goto label_77e580;
        case 0x77e5b8u: goto label_77e5b8;
        case 0x77e5d0u: goto label_77e5d0;
        default: break;
    }

    ctx->pc = 0x77e548u;

    // 0x77e548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x77e548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x77e54c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x77e54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x77e550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77e550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77e554: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77e554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e558: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x77e558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x77e55c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x77e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x77e560: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x77e560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77e564: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x77E564u;
    {
        const bool branch_taken_0x77e564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E564u;
        // 0x77e568: 0xaf839788  sw          $v1, -0x6878($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940552), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e564) {
            ctx->pc = 0x77E614u;
            goto label_77e614;
        }
    }
    ctx->pc = 0x77E56Cu;
    // 0x77e56c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x77e56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77e570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77e570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e574: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x77e574u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x77e578: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x77E578u;
    SET_GPR_U32(ctx, 31, 0x77E580u);
    ctx->pc = 0x77E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E578u;
    // 0x77e57c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x77E578u, 0x77E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E580u;
label_77e580:
    // 0x77e580: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x77e580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x77e584: 0x8c636ef8  lw          $v1, 0x6EF8($v1)
    ctx->pc = 0x77e584u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906EF8u));
    // 0x77e588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77e588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e58c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x77E58Cu;
    {
        const bool branch_taken_0x77e58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E58Cu;
        // 0x77e590: 0xaf82d640  sw          $v0, -0x29C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956608), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e58c) {
            ctx->pc = 0x77E614u;
            goto label_77e614;
        }
    }
    ctx->pc = 0x77E594u;
    // 0x77e594: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x77e594u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e598: 0x260e0044  addiu       $t6, $s0, 0x44
    ctx->pc = 0x77e598u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x77e59c: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x77e59cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e5a0: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x77e5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77e5a4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x77e5a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77e5a8: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x77e5a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77e5ac: 0x3c0a3f00  lui         $t2, 0x3F00
    ctx->pc = 0x77e5acu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16128 << 16));
    // 0x77e5b0: 0x354a0fff  ori         $t2, $t2, 0xFFF
    ctx->pc = 0x77e5b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)4095);
    // 0x77e5b4: 0x8f1818  mult        $v1, $a0, $t7
    ctx->pc = 0x77e5b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_77e5b8:
    // 0x77e5b8: 0x440c0  sll         $t0, $a0, 3
    ctx->pc = 0x77e5b8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x77e5bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77e5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e5c0: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x77e5c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x77e5c4: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x77e5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e5c8: 0x781021  addu        $v0, $v1, $t8
    ctx->pc = 0x77e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
    // 0x77e5cc: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x77e5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_77e5d0:
    // 0x77e5d0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x77e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77e5d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x77e5d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x77e5d8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x77e5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x77e5dc: 0x2ce40002  sltiu       $a0, $a3, 0x2
    ctx->pc = 0x77e5dcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x77e5e0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x77e5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x77e5e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x77e5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x77e5e8: 0xa46c0000  sh          $t4, 0x0($v1)
    ctx->pc = 0x77e5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x77e5ec: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x77e5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x77e5f0: 0xfc4b0008  sd          $t3, 0x8($v0)
    ctx->pc = 0x77e5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 11));
    // 0x77e5f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x77e5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77e5f8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x77e5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x77e5fc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x77E5FCu;
    {
        const bool branch_taken_0x77e5fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E5FCu;
        // 0x77e600: 0xfc6a0000  sd          $t2, 0x0($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e5fc) {
            ctx->pc = 0x77E5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e5d0;
        }
    }
    ctx->pc = 0x77E604u;
    // 0x77e604: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x77e604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e608: 0x8d102b  sltu        $v0, $a0, $t5
    ctx->pc = 0x77e608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x77e60c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x77E60Cu;
    {
        const bool branch_taken_0x77e60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77e60c) {
            ctx->pc = 0x77E610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E60Cu;
            // 0x77e610: 0x8f1818  mult        $v1, $a0, $t7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e5b8;
        }
    }
    ctx->pc = 0x77E614u;
label_77e614:
    // 0x77e614: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77e614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77e618: 0x8c426ef8  lw          $v0, 0x6EF8($v0)
    ctx->pc = 0x77e618u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906EF8u));
    // 0x77e61c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77e61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77e620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77e620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77e624: 0xaf80d648  sw          $zero, -0x29B8($gp)
    ctx->pc = 0x77e624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956616), GPR_U32(ctx, 0));
    // 0x77e628: 0x3e00008  jr          $ra
    ctx->pc = 0x77E628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E628u;
        // 0x77e62c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E630u;
}
