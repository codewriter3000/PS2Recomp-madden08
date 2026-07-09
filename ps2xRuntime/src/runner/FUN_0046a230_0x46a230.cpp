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

// Function: FUN_0046a230
// Address: 0x46a230 - 0x46a310
void FUN_0046a230_0x46a230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046a230_0x46a230");
#endif

    switch (ctx->pc) {
        case 0x46a25cu: goto label_46a25c;
        case 0x46a264u: goto label_46a264;
        case 0x46a26cu: goto label_46a26c;
        case 0x46a280u: goto label_46a280;
        default: break;
    }

    ctx->pc = 0x46a230u;

    // 0x46a230: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x46a230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x46a234: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x46a234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x46a238: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x46a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x46a23c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46a23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a240: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46a240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a244: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x46A244u;
    {
        const bool branch_taken_0x46a244 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A244u;
        // 0x46a248: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a244) {
            ctx->pc = 0x46A25Cu;
            goto label_46a25c;
        }
    }
    ctx->pc = 0x46A24Cu;
    // 0x46a24c: 0x26020028  addiu       $v0, $s0, 0x28
    ctx->pc = 0x46a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x46a250: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46a250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a254: 0xc119152  jal         func_464548
    ctx->pc = 0x46A254u;
    SET_GPR_U32(ctx, 31, 0x46A25Cu);
    ctx->pc = 0x46A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A254u;
    // 0x46a258: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x46A254u, 0x46A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A25Cu;
label_46a25c:
    // 0x46a25c: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x46A25Cu;
    SET_GPR_U32(ctx, 31, 0x46A264u);
    ctx->pc = 0x46A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A25Cu;
    // 0x46a260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x46A25Cu, 0x46A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A264u;
label_46a264:
    // 0x46a264: 0xc117188  jal         func_45C620
    ctx->pc = 0x46A264u;
    SET_GPR_U32(ctx, 31, 0x46A26Cu);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x46A264u, 0x46A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A26Cu;
label_46a26c:
    // 0x46a26c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x46a26cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a270: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x46a270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x46a274: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x46a274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x46a278: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x46A278u;
    SET_GPR_U32(ctx, 31, 0x46A280u);
    ctx->pc = 0x46A27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A278u;
    // 0x46a27c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x46A278u, 0x46A280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A280u;
label_46a280:
    // 0x46a280: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x46a280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x46a284: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x46a284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46a288: 0x246a6978  addiu       $t2, $v1, 0x6978
    ctx->pc = 0x46a288u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 27000));
    // 0x46a28c: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x46A28Cu;
    {
        const bool branch_taken_0x46a28c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A28Cu;
        // 0x46a290: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a28c) {
            ctx->pc = 0x46A2ECu;
            goto label_46a2ec;
        }
    }
    ctx->pc = 0x46A294u;
    // 0x46a294: 0xdc656978  ld          $a1, 0x6978($v1)
    ctx->pc = 0x46a294u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 27000)));
    // 0x46a298: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x46a298u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x46a29c: 0xdd430030  ld          $v1, 0x30($t2)
    ctx->pc = 0x46a29cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x46a2a0: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x46a2a0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x46a2a4: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x46a2a4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x46a2a8: 0xdd480018  ld          $t0, 0x18($t2)
    ctx->pc = 0x46a2a8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x46a2ac: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x46a2acu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x46a2b0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x46a2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46a2b4: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x46a2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x46a2b8: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x46a2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x46a2bc: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x46a2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x46a2c0: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x46a2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x46a2c4: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x46a2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x46a2c8: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x46a2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x46a2cc: 0xffa90020  sd          $t1, 0x20($sp)
    ctx->pc = 0x46a2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 9));
    // 0x46a2d0: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x46a2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x46a2d4: 0x95430028  lhu         $v1, 0x28($t2)
    ctx->pc = 0x46a2d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x46a2d8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x46a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46a2dc: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x46a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x46a2e0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x46a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x46a2e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46a2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46a2e8: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x46a2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
label_46a2ec:
    // 0x46a2ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x46a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x46a2f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x46a2f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a2f4: 0x246369b0  addiu       $v1, $v1, 0x69B0
    ctx->pc = 0x46a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27056));
    // 0x46a2f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46a2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46a2fc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x46a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x46a300: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x46a300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46a304: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x46a304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46a308: 0x3e00008  jr          $ra
    ctx->pc = 0x46A308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A308u;
        // 0x46a30c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A310u;
}
