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

// Function: FUN_0054a148
// Address: 0x54a148 - 0x54a1b8
void FUN_0054a148_0x54a148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a148_0x54a148");
#endif

    switch (ctx->pc) {
        case 0x54a19cu: goto label_54a19c;
        default: break;
    }

    ctx->pc = 0x54a148u;

    // 0x54a148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54a148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54a14c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x54a150: 0x9042276c  lbu         $v0, 0x276C($v0)
    ctx->pc = 0x54a150u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91276Cu));
    // 0x54a154: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x54a154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x54a158: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54a158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54a15c: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x54a15cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x54a160: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x54a160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54a164: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x54A164u;
    {
        const bool branch_taken_0x54a164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A164u;
        // 0x54a168: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a164) {
            ctx->pc = 0x54A1A4u;
            goto label_54a1a4;
        }
    }
    ctx->pc = 0x54A16Cu;
    // 0x54a16c: 0x240200cc  addiu       $v0, $zero, 0xCC
    ctx->pc = 0x54a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x54a170: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x54a170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x54a174: 0x8c632768  lw          $v1, 0x2768($v1)
    ctx->pc = 0x54a174u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912768u));
    // 0x54a178: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x54a178u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54a17c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x54A17Cu;
    {
        const bool branch_taken_0x54a17c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A17Cu;
        // 0x54a180: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a17c) {
            ctx->pc = 0x54A194u;
            goto label_54a194;
        }
    }
    ctx->pc = 0x54A184u;
    // 0x54a184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54a184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a188: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x54a188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x54a18c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x54A18Cu;
    {
        const bool branch_taken_0x54a18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A18Cu;
        // 0x54a190: 0xa20200c8  sb          $v0, 0xC8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 200), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a18c) {
            ctx->pc = 0x54A1A4u;
            goto label_54a1a4;
        }
    }
    ctx->pc = 0x54A194u;
label_54a194:
    // 0x54a194: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x54A194u;
    SET_GPR_U32(ctx, 31, 0x54A19Cu);
    ctx->pc = 0x54A198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A194u;
    // 0x54a198: 0xa20000c8  sb          $zero, 0xC8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 200), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x54A194u, 0x54A19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A19Cu;
label_54a19c:
    // 0x54a19c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x54a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x54a1a0: 0xae0200c4  sw          $v0, 0xC4($s0)
    ctx->pc = 0x54a1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
label_54a1a4:
    // 0x54a1a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54a1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a1a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x54a1a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x54A1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A1B0u;
        // 0x54a1b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A1B8u;
}
