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

// Function: FUN_005b6438
// Address: 0x5b6438 - 0x5b64a8
void FUN_005b6438_0x5b6438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6438_0x5b6438");
#endif

    switch (ctx->pc) {
        case 0x5b647cu: goto label_5b647c;
        case 0x5b6490u: goto label_5b6490;
        default: break;
    }

    ctx->pc = 0x5b6438u;

    // 0x5b6438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b6438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b643c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b6440: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B6440u;
    {
        const bool branch_taken_0x5b6440 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6440u;
        // 0x5b6444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6440) {
            ctx->pc = 0x5B6484u;
            goto label_5b6484;
        }
    }
    ctx->pc = 0x5B6448u;
    // 0x5b6448: 0xc48105c0  lwc1        $f1, 0x5C0($a0)
    ctx->pc = 0x5b6448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b644c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5b644cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b6450: 0xc4a005c0  lwc1        $f0, 0x5C0($a1)
    ctx->pc = 0x5b6450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b6454: 0x908205c4  lbu         $v0, 0x5C4($a0)
    ctx->pc = 0x5b6454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1476)));
    // 0x5b6458: 0x90a305c4  lbu         $v1, 0x5C4($a1)
    ctx->pc = 0x5b6458u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1476)));
    // 0x5b645c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5b645cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b6460: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5b6460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5b6464: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B6464u;
    {
        const bool branch_taken_0x5b6464 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6464u;
        // 0x5b6468: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6464) {
            ctx->pc = 0x5B6470u;
            goto label_5b6470;
        }
    }
    ctx->pc = 0x5B646Cu;
    // 0x5b646c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b646cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b6470:
    // 0x5b6470: 0x2068025  or          $s0, $s0, $a2
    ctx->pc = 0x5b6470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    // 0x5b6474: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x5B6474u;
    SET_GPR_U32(ctx, 31, 0x5B647Cu);
    ctx->pc = 0x5B6478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6474u;
    // 0x5b6478: 0x2406018c  addiu       $a2, $zero, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5B6474u, 0x5B647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B647Cu;
label_5b647c:
    // 0x5b647c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B647Cu;
    {
        const bool branch_taken_0x5b647c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B647Cu;
        // 0x5b6480: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b647c) {
            ctx->pc = 0x5B6494u;
            goto label_5b6494;
        }
    }
    ctx->pc = 0x5B6484u;
label_5b6484:
    // 0x5b6484: 0x240505cc  addiu       $a1, $zero, 0x5CC
    ctx->pc = 0x5b6484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1484));
    // 0x5b6488: 0xc206886  jal         func_81A218
    ctx->pc = 0x5B6488u;
    SET_GPR_U32(ctx, 31, 0x5B6490u);
    ctx->pc = 0x5B648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6488u;
    // 0x5b648c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5B6488u, 0x5B6490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6490u;
label_5b6490:
    // 0x5b6490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b6490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b6494:
    // 0x5b6494: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b6494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b649c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b649cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b64a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B64A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B64A0u;
        // 0x5b64a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B64A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B64A8u;
}
