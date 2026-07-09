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

// Function: sub_005C8160
// Address: 0x5c8160 - 0x5c8218
void sub_005C8160_0x5c8160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C8160_0x5c8160");
#endif

    switch (ctx->pc) {
        case 0x5c8198u: goto label_5c8198;
        case 0x5c81b8u: goto label_5c81b8;
        default: break;
    }

    ctx->pc = 0x5c8160u;

    // 0x5c8160: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c8160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c8164: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c8164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c8168: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c8168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c816c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c816cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8170: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c8170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c8174: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x5c8174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8178: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c8178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c817c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c817cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8180: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c8180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c8184: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x5c8184u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c8188: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c8188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c818c: 0x24150028  addiu       $s5, $zero, 0x28
    ctx->pc = 0x5c818cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c8190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8194: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c8194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
label_5c8198:
    // 0x5c8198: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x5c8198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x5c819c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c819cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c81a0: 0x845001c8  lh          $s0, 0x1C8($v0)
    ctx->pc = 0x5c81a0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x5c81a4: 0x1214000d  beq         $s0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x5C81A4u;
    {
        const bool branch_taken_0x5c81a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x5C81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C81A4u;
        // 0x5c81a8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c81a4) {
            ctx->pc = 0x5C81DCu;
            goto label_5c81dc;
        }
    }
    ctx->pc = 0x5C81ACu;
    // 0x5c81ac: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5c81acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5c81b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C81B0u;
    SET_GPR_U32(ctx, 31, 0x5C81B8u);
    ctx->pc = 0x5C81B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C81B0u;
    // 0x5c81b4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C81B0u, 0x5C81B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C81B8u;
label_5c81b8:
    // 0x5c81b8: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C81B8u;
    {
        const bool branch_taken_0x5c81b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5C81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C81B8u;
        // 0x5c81bc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c81b8) {
            ctx->pc = 0x5C81DCu;
            goto label_5c81dc;
        }
    }
    ctx->pc = 0x5C81C0u;
    // 0x5c81c0: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c81c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c81c4: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x5c81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5c81c8: 0x904301e0  lbu         $v1, 0x1E0($v0)
    ctx->pc = 0x5c81c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5c81cc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C81CCu;
    {
        const bool branch_taken_0x5c81cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C81CCu;
        // 0x5c81d0: 0x2351018  mult        $v0, $s1, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c81cc) {
            ctx->pc = 0x5C81ECu;
            goto label_5c81ec;
        }
    }
    ctx->pc = 0x5C81D4u;
    // 0x5c81d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C81D4u;
    {
        const bool branch_taken_0x5c81d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C81D4u;
        // 0x5c81d8: 0x449821  addu        $s3, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c81d4) {
            ctx->pc = 0x5C81ECu;
            goto label_5c81ec;
        }
    }
    ctx->pc = 0x5C81DCu;
label_5c81dc:
    // 0x5c81dc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c81dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c81e0: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5c81e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c81e4: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5C81E4u;
    {
        const bool branch_taken_0x5c81e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C81E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C81E4u;
        // 0x5c81e8: 0x8f829908  lw          $v0, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c81e4) {
            ctx->pc = 0x5C8198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c8198;
        }
    }
    ctx->pc = 0x5C81ECu;
label_5c81ec:
    // 0x5c81ec: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5c81ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c81f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c81f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c81f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c81f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c81f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c81f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c81fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c81fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8200: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c8200u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c8204: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c8204u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c820c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C820Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C820Cu;
        // 0x5c8210: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C820Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8214u;
    // 0x5c8214: 0x0  nop
    ctx->pc = 0x5c8214u;
    // NOP
}
