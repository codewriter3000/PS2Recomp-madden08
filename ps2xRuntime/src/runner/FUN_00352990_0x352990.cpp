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

// Function: FUN_00352990
// Address: 0x352990 - 0x352a1c
void FUN_00352990_0x352990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352990_0x352990");
#endif

    switch (ctx->pc) {
        case 0x352990u: goto label_352990;
        case 0x352994u: goto label_352994;
        case 0x352998u: goto label_352998;
        case 0x35299cu: goto label_35299c;
        case 0x3529a0u: goto label_3529a0;
        case 0x3529a4u: goto label_3529a4;
        case 0x3529a8u: goto label_3529a8;
        case 0x3529acu: goto label_3529ac;
        case 0x3529b0u: goto label_3529b0;
        case 0x3529b4u: goto label_3529b4;
        case 0x3529b8u: goto label_3529b8;
        case 0x3529bcu: goto label_3529bc;
        case 0x3529c0u: goto label_3529c0;
        case 0x3529c4u: goto label_3529c4;
        case 0x3529c8u: goto label_3529c8;
        case 0x3529ccu: goto label_3529cc;
        case 0x3529d0u: goto label_3529d0;
        case 0x3529d4u: goto label_3529d4;
        case 0x3529d8u: goto label_3529d8;
        case 0x3529dcu: goto label_3529dc;
        case 0x3529e0u: goto label_3529e0;
        case 0x3529e4u: goto label_3529e4;
        case 0x3529e8u: goto label_3529e8;
        case 0x3529ecu: goto label_3529ec;
        case 0x3529f0u: goto label_3529f0;
        case 0x3529f4u: goto label_3529f4;
        case 0x3529f8u: goto label_3529f8;
        case 0x3529fcu: goto label_3529fc;
        case 0x352a00u: goto label_352a00;
        case 0x352a04u: goto label_352a04;
        case 0x352a08u: goto label_352a08;
        case 0x352a0cu: goto label_352a0c;
        case 0x352a10u: goto label_352a10;
        case 0x352a14u: goto label_352a14;
        case 0x352a18u: goto label_352a18;
        default: break;
    }

    ctx->pc = 0x352990u;

label_352990:
    // 0x352990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352994:
    // 0x352994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352998:
    // 0x352998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35299c:
    // 0x35299c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x35299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3529a0:
    // 0x3529a0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3529a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3529a4:
    // 0x3529a4: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_3529a8:
    if (ctx->pc == 0x3529A8u) {
        ctx->pc = 0x3529A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529A4u;
        // 0x3529a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529ACu;
        goto label_3529ac;
    }
    ctx->pc = 0x3529A4u;
    {
        const bool branch_taken_0x3529a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3529a4) {
            ctx->pc = 0x3529A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3529A4u;
            // 0x3529a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352A0Cu;
            goto label_352a0c;
        }
    }
    ctx->pc = 0x3529ACu;
label_3529ac:
    // 0x3529ac: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x3529acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3529b0:
    // 0x3529b0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3529b4:
    if (ctx->pc == 0x3529B4u) {
        ctx->pc = 0x3529B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529B0u;
        // 0x3529b4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529B8u;
        goto label_3529b8;
    }
    ctx->pc = 0x3529B0u;
    {
        const bool branch_taken_0x3529b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529B0u;
        // 0x3529b4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529b0) {
            ctx->pc = 0x3529CCu;
            goto label_3529cc;
        }
    }
    ctx->pc = 0x3529B8u;
label_3529b8:
    // 0x3529b8: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3529b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3529bc:
    // 0x3529bc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_3529c0:
    if (ctx->pc == 0x3529C0u) {
        ctx->pc = 0x3529C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529BCu;
        // 0x3529c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529C4u;
        goto label_3529c4;
    }
    ctx->pc = 0x3529BCu;
    {
        const bool branch_taken_0x3529bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3529C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529BCu;
        // 0x3529c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529bc) {
            ctx->pc = 0x3529D8u;
            goto label_3529d8;
        }
    }
    ctx->pc = 0x3529C4u;
label_3529c4:
    // 0x3529c4: 0x1000000c  b           . + 4 + (0xC << 2)
label_3529c8:
    if (ctx->pc == 0x3529C8u) {
        ctx->pc = 0x3529C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529C4u;
        // 0x3529c8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529CCu;
        goto label_3529cc;
    }
    ctx->pc = 0x3529C4u;
    {
        const bool branch_taken_0x3529c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529C4u;
        // 0x3529c8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529c4) {
            ctx->pc = 0x3529F8u;
            goto label_3529f8;
        }
    }
    ctx->pc = 0x3529CCu;
label_3529cc:
    // 0x3529cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3529ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3529d0:
    // 0x3529d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3529d4:
    if (ctx->pc == 0x3529D4u) {
        ctx->pc = 0x3529D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529D0u;
        // 0x3529d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529D8u;
        goto label_3529d8;
    }
    ctx->pc = 0x3529D0u;
    {
        const bool branch_taken_0x3529d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529D0u;
        // 0x3529d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529d0) {
            ctx->pc = 0x3529E0u;
            goto label_3529e0;
        }
    }
    ctx->pc = 0x3529D8u;
label_3529d8:
    // 0x3529d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3529d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3529dc:
    // 0x3529dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3529dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3529e0:
    // 0x3529e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3529e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3529e4:
    // 0x3529e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3529e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3529e8:
    // 0x3529e8: 0x60f809  jalr        $v1
label_3529ec:
    if (ctx->pc == 0x3529ECu) {
        ctx->pc = 0x3529ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529E8u;
        // 0x3529ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529F0u;
        goto label_3529f0;
    }
    ctx->pc = 0x3529E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3529F0u);
        ctx->pc = 0x3529ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529E8u;
        // 0x3529ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3529E8u, 0x3529F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3529F0u;
label_3529f0:
    // 0x3529f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3529f4:
    if (ctx->pc == 0x3529F4u) {
        ctx->pc = 0x3529F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529F0u;
        // 0x3529f4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529F8u;
        goto label_3529f8;
    }
    ctx->pc = 0x3529F0u;
    {
        const bool branch_taken_0x3529f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529F0u;
        // 0x3529f4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529f0) {
            ctx->pc = 0x352A0Cu;
            goto label_352a0c;
        }
    }
    ctx->pc = 0x3529F8u;
label_3529f8:
    // 0x3529f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3529f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3529fc:
    // 0x3529fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3529fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352a00:
    // 0x352a00: 0x60f809  jalr        $v1
label_352a04:
    if (ctx->pc == 0x352A04u) {
        ctx->pc = 0x352A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A00u;
        // 0x352a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352A08u;
        goto label_352a08;
    }
    ctx->pc = 0x352A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352A08u);
        ctx->pc = 0x352A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A00u;
        // 0x352a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352A00u, 0x352A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352A08u;
label_352a08:
    // 0x352a08: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352a0c:
    // 0x352a0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352a10:
    // 0x352a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352a14:
    // 0x352a14: 0x3e00008  jr          $ra
label_352a18:
    if (ctx->pc == 0x352A18u) {
        ctx->pc = 0x352A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A14u;
        // 0x352a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352A1Cu;
        goto label_fallthrough_0x352a14;
    }
    ctx->pc = 0x352A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A14u;
        // 0x352a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352a14:
    ctx->pc = 0x352A1Cu;
}
