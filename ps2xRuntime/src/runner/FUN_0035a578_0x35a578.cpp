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

// Function: FUN_0035a578
// Address: 0x35a578 - 0x35a5f0
void FUN_0035a578_0x35a578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a578_0x35a578");
#endif

    switch (ctx->pc) {
        case 0x35a578u: goto label_35a578;
        case 0x35a57cu: goto label_35a57c;
        case 0x35a580u: goto label_35a580;
        case 0x35a584u: goto label_35a584;
        case 0x35a588u: goto label_35a588;
        case 0x35a58cu: goto label_35a58c;
        case 0x35a590u: goto label_35a590;
        case 0x35a594u: goto label_35a594;
        case 0x35a598u: goto label_35a598;
        case 0x35a59cu: goto label_35a59c;
        case 0x35a5a0u: goto label_35a5a0;
        case 0x35a5a4u: goto label_35a5a4;
        case 0x35a5a8u: goto label_35a5a8;
        case 0x35a5acu: goto label_35a5ac;
        case 0x35a5b0u: goto label_35a5b0;
        case 0x35a5b4u: goto label_35a5b4;
        case 0x35a5b8u: goto label_35a5b8;
        case 0x35a5bcu: goto label_35a5bc;
        case 0x35a5c0u: goto label_35a5c0;
        case 0x35a5c4u: goto label_35a5c4;
        case 0x35a5c8u: goto label_35a5c8;
        case 0x35a5ccu: goto label_35a5cc;
        case 0x35a5d0u: goto label_35a5d0;
        case 0x35a5d4u: goto label_35a5d4;
        case 0x35a5d8u: goto label_35a5d8;
        case 0x35a5dcu: goto label_35a5dc;
        case 0x35a5e0u: goto label_35a5e0;
        case 0x35a5e4u: goto label_35a5e4;
        case 0x35a5e8u: goto label_35a5e8;
        case 0x35a5ecu: goto label_35a5ec;
        default: break;
    }

    ctx->pc = 0x35a578u;

label_35a578:
    // 0x35a578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35a578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35a57c:
    // 0x35a57c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35a57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a580:
    // 0x35a580: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35a580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35a584:
    // 0x35a584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a588:
    // 0x35a588: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35a588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a58c:
    // 0x35a58c: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x35a58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_35a590:
    // 0x35a590: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x35a590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_35a594:
    // 0x35a594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35a594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a598:
    // 0x35a598: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35a598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35a59c:
    // 0x35a59c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35a59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35a5a0:
    // 0x35a5a0: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x35a5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35a5a4:
    // 0x35a5a4: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x35a5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35a5a8:
    // 0x35a5a8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35a5ac:
    // 0x35a5ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a5acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a5b0:
    // 0x35a5b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a5b4:
    // 0x35a5b4: 0x40f809  jalr        $v0
label_35a5b8:
    if (ctx->pc == 0x35A5B8u) {
        ctx->pc = 0x35A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5B4u;
        // 0x35a5b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A5BCu;
        goto label_35a5bc;
    }
    ctx->pc = 0x35A5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A5BCu);
        ctx->pc = 0x35A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5B4u;
        // 0x35a5b8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A5B4u, 0x35A5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A5BCu;
label_35a5bc:
    // 0x35a5bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a5c0:
    // 0x35a5c0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x35a5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35a5c4:
    // 0x35a5c4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x35a5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_35a5c8:
    // 0x35a5c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35a5c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a5cc:
    // 0x35a5cc: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x35a5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_35a5d0:
    // 0x35a5d0: 0x24a5a450  addiu       $a1, $a1, -0x5BB0
    ctx->pc = 0x35a5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943824));
label_35a5d4:
    // 0x35a5d4: 0xc0fc216  jal         func_3F0858
label_35a5d8:
    if (ctx->pc == 0x35A5D8u) {
        ctx->pc = 0x35A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5D4u;
        // 0x35a5d8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A5DCu;
        goto label_35a5dc;
    }
    ctx->pc = 0x35A5D4u;
    SET_GPR_U32(ctx, 31, 0x35A5DCu);
    ctx->pc = 0x35A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A5D4u;
    // 0x35a5d8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0858u, 0x35A5D4u, 0x35A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A5DCu;
label_35a5dc:
    // 0x35a5dc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35a5e0:
    // 0x35a5e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35a5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a5e4:
    // 0x35a5e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a5e8:
    // 0x35a5e8: 0x3e00008  jr          $ra
label_35a5ec:
    if (ctx->pc == 0x35A5ECu) {
        ctx->pc = 0x35A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5E8u;
        // 0x35a5ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A5F0u;
        goto label_fallthrough_0x35a5e8;
    }
    ctx->pc = 0x35A5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A5E8u;
        // 0x35a5ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35a5e8:
    ctx->pc = 0x35A5F0u;
}
