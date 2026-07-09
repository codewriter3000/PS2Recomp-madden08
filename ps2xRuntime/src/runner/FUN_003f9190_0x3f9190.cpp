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

// Function: FUN_003f9190
// Address: 0x3f9190 - 0x3f9238
void FUN_003f9190_0x3f9190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9190_0x3f9190");
#endif

    switch (ctx->pc) {
        case 0x3f91b0u: goto label_3f91b0;
        case 0x3f91c8u: goto label_3f91c8;
        default: break;
    }

    ctx->pc = 0x3f9190u;

    // 0x3f9190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f9190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f9194: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f9194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f9198: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f9198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f919c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f919cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f91a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f91a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f91a4: 0x24d1ffff  addiu       $s1, $a2, -0x1
    ctx->pc = 0x3f91a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3f91a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f91a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f91ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f91acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3f91b0:
    // 0x3f91b0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3f91b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f91b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f91b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f91b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3f91b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f91bc: 0x2253823  subu        $a3, $s1, $a1
    ctx->pc = 0x3f91bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x3f91c0: 0xc0fe402  jal         func_3F9008
    ctx->pc = 0x3F91C0u;
    SET_GPR_U32(ctx, 31, 0x3F91C8u);
    ctx->pc = 0x3F91C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F91C0u;
    // 0x3f91c4: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9008u, 0x3F91C0u, 0x3F91C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F91C8u;
label_3f91c8:
    // 0x3f91c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f91c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f91cc: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F91CCu;
    {
        const bool branch_taken_0x3f91cc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3F91D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F91CCu;
        // 0x3f91d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f91cc) {
            ctx->pc = 0x3F91ECu;
            goto label_3f91ec;
        }
    }
    ctx->pc = 0x3F91D4u;
    // 0x3f91d4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3f91d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f91d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f91d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f91dc: 0x1451fff4  bne         $v0, $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x3F91DCu;
    {
        const bool branch_taken_0x3f91dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x3F91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F91DCu;
        // 0x3f91e0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f91dc) {
            ctx->pc = 0x3F91B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f91b0;
        }
    }
    ctx->pc = 0x3F91E4u;
    // 0x3f91e4: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x3f91e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x3f91e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f91e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f91ec:
    // 0x3f91ec: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F91ECu;
    {
        const bool branch_taken_0x3f91ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f91ec) {
            ctx->pc = 0x3F9208u;
            goto label_3f9208;
        }
    }
    ctx->pc = 0x3F91F4u;
    // 0x3f91f4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3f91f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f91f8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3f91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3f91fc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3f91fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f9200: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3F9200u;
    {
        const bool branch_taken_0x3f9200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9200u;
        // 0x3f9204: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9200) {
            ctx->pc = 0x3F9220u;
            goto label_3f9220;
        }
    }
    ctx->pc = 0x3F9208u;
label_3f9208:
    // 0x3f9208: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F9208u;
    {
        const bool branch_taken_0x3f9208 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x3F920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9208u;
        // 0x3f920c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9208) {
            ctx->pc = 0x3F9220u;
            goto label_3f9220;
        }
    }
    ctx->pc = 0x3F9210u;
    // 0x3f9210: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x3f9210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x3f9214: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F9214u;
    {
        const bool branch_taken_0x3f9214 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9214u;
        // 0x3f9218: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9214) {
            ctx->pc = 0x3F9220u;
            goto label_3f9220;
        }
    }
    ctx->pc = 0x3F921Cu;
    // 0x3f921c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f921cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f9220:
    // 0x3f9220: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f9220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9224: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f9224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9228: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f9228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f922c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f922cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f9230: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9230u;
        // 0x3f9234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9238u;
}
