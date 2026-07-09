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

// Function: FUN_00372160
// Address: 0x372160 - 0x3721d8
void FUN_00372160_0x372160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372160_0x372160");
#endif

    switch (ctx->pc) {
        case 0x372160u: goto label_372160;
        case 0x372164u: goto label_372164;
        case 0x372168u: goto label_372168;
        case 0x37216cu: goto label_37216c;
        case 0x372170u: goto label_372170;
        case 0x372174u: goto label_372174;
        case 0x372178u: goto label_372178;
        case 0x37217cu: goto label_37217c;
        case 0x372180u: goto label_372180;
        case 0x372184u: goto label_372184;
        case 0x372188u: goto label_372188;
        case 0x37218cu: goto label_37218c;
        case 0x372190u: goto label_372190;
        case 0x372194u: goto label_372194;
        case 0x372198u: goto label_372198;
        case 0x37219cu: goto label_37219c;
        case 0x3721a0u: goto label_3721a0;
        case 0x3721a4u: goto label_3721a4;
        case 0x3721a8u: goto label_3721a8;
        case 0x3721acu: goto label_3721ac;
        case 0x3721b0u: goto label_3721b0;
        case 0x3721b4u: goto label_3721b4;
        case 0x3721b8u: goto label_3721b8;
        case 0x3721bcu: goto label_3721bc;
        case 0x3721c0u: goto label_3721c0;
        case 0x3721c4u: goto label_3721c4;
        case 0x3721c8u: goto label_3721c8;
        case 0x3721ccu: goto label_3721cc;
        case 0x3721d0u: goto label_3721d0;
        case 0x3721d4u: goto label_3721d4;
        default: break;
    }

    ctx->pc = 0x372160u;

label_372160:
    // 0x372160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x372160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_372164:
    // 0x372164: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x372164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_372168:
    // 0x372168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37216c:
    // 0x37216c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x37216cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_372170:
    // 0x372170: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x372170u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_372174:
    // 0x372174: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_372178:
    if (ctx->pc == 0x372178u) {
        ctx->pc = 0x372178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372174u;
        // 0x372178: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37217Cu;
        goto label_37217c;
    }
    ctx->pc = 0x372174u;
    {
        const bool branch_taken_0x372174 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x372178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372174u;
        // 0x372178: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372174) {
            ctx->pc = 0x3721C4u;
            goto label_3721c4;
        }
    }
    ctx->pc = 0x37217Cu;
label_37217c:
    // 0x37217c: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_372180:
    if (ctx->pc == 0x372180u) {
        ctx->pc = 0x372180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37217Cu;
        // 0x372180: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372184u;
        goto label_372184;
    }
    ctx->pc = 0x37217Cu;
    {
        const bool branch_taken_0x37217c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x372180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37217Cu;
        // 0x372180: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37217c) {
            ctx->pc = 0x372194u;
            goto label_372194;
        }
    }
    ctx->pc = 0x372184u;
label_372184:
    // 0x372184: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_372188:
    if (ctx->pc == 0x372188u) {
        ctx->pc = 0x37218Cu;
        goto label_37218c;
    }
    ctx->pc = 0x372184u;
    {
        const bool branch_taken_0x372184 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x372184) {
            ctx->pc = 0x3721B0u;
            goto label_3721b0;
        }
    }
    ctx->pc = 0x37218Cu;
label_37218c:
    // 0x37218c: 0x10000002  b           . + 4 + (0x2 << 2)
label_372190:
    if (ctx->pc == 0x372190u) {
        ctx->pc = 0x372190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37218Cu;
        // 0x372190: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372194u;
        goto label_372194;
    }
    ctx->pc = 0x37218Cu;
    {
        const bool branch_taken_0x37218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37218Cu;
        // 0x372190: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37218c) {
            ctx->pc = 0x372198u;
            goto label_372198;
        }
    }
    ctx->pc = 0x372194u;
label_372194:
    // 0x372194: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x372194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_372198:
    // 0x372198: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372198u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37219c:
    // 0x37219c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37219cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3721a0:
    // 0x3721a0: 0x60f809  jalr        $v1
label_3721a4:
    if (ctx->pc == 0x3721A4u) {
        ctx->pc = 0x3721A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A0u;
        // 0x3721a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721A8u;
        goto label_3721a8;
    }
    ctx->pc = 0x3721A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3721A8u);
        ctx->pc = 0x3721A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A0u;
        // 0x3721a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3721A0u, 0x3721A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3721A8u;
label_3721a8:
    // 0x3721a8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3721ac:
    if (ctx->pc == 0x3721ACu) {
        ctx->pc = 0x3721ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A8u;
        // 0x3721ac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721B0u;
        goto label_3721b0;
    }
    ctx->pc = 0x3721A8u;
    {
        const bool branch_taken_0x3721a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3721ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A8u;
        // 0x3721ac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3721a8) {
            ctx->pc = 0x3721C8u;
            goto label_3721c8;
        }
    }
    ctx->pc = 0x3721B0u;
label_3721b0:
    // 0x3721b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3721b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3721b4:
    // 0x3721b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3721b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3721b8:
    // 0x3721b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3721b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3721bc:
    // 0x3721bc: 0x60f809  jalr        $v1
label_3721c0:
    if (ctx->pc == 0x3721C0u) {
        ctx->pc = 0x3721C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721BCu;
        // 0x3721c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721C4u;
        goto label_3721c4;
    }
    ctx->pc = 0x3721BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3721C4u);
        ctx->pc = 0x3721C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721BCu;
        // 0x3721c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3721BCu, 0x3721C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3721C4u;
label_3721c4:
    // 0x3721c4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3721c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3721c8:
    // 0x3721c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3721c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3721cc:
    // 0x3721cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3721ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3721d0:
    // 0x3721d0: 0x3e00008  jr          $ra
label_3721d4:
    if (ctx->pc == 0x3721D4u) {
        ctx->pc = 0x3721D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721D0u;
        // 0x3721d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721D8u;
        goto label_fallthrough_0x3721d0;
    }
    ctx->pc = 0x3721D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3721D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721D0u;
        // 0x3721d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3721D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3721d0:
    ctx->pc = 0x3721D8u;
}
