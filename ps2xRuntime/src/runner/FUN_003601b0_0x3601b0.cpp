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

// Function: FUN_003601b0
// Address: 0x3601b0 - 0x360220
void FUN_003601b0_0x3601b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003601b0_0x3601b0");
#endif

    switch (ctx->pc) {
        case 0x3601b0u: goto label_3601b0;
        case 0x3601b4u: goto label_3601b4;
        case 0x3601b8u: goto label_3601b8;
        case 0x3601bcu: goto label_3601bc;
        case 0x3601c0u: goto label_3601c0;
        case 0x3601c4u: goto label_3601c4;
        case 0x3601c8u: goto label_3601c8;
        case 0x3601ccu: goto label_3601cc;
        case 0x3601d0u: goto label_3601d0;
        case 0x3601d4u: goto label_3601d4;
        case 0x3601d8u: goto label_3601d8;
        case 0x3601dcu: goto label_3601dc;
        case 0x3601e0u: goto label_3601e0;
        case 0x3601e4u: goto label_3601e4;
        case 0x3601e8u: goto label_3601e8;
        case 0x3601ecu: goto label_3601ec;
        case 0x3601f0u: goto label_3601f0;
        case 0x3601f4u: goto label_3601f4;
        case 0x3601f8u: goto label_3601f8;
        case 0x3601fcu: goto label_3601fc;
        case 0x360200u: goto label_360200;
        case 0x360204u: goto label_360204;
        case 0x360208u: goto label_360208;
        case 0x36020cu: goto label_36020c;
        case 0x360210u: goto label_360210;
        case 0x360214u: goto label_360214;
        case 0x360218u: goto label_360218;
        case 0x36021cu: goto label_36021c;
        default: break;
    }

    ctx->pc = 0x3601b0u;

label_3601b0:
    // 0x3601b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3601b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3601b4:
    // 0x3601b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3601b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3601b8:
    // 0x3601b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3601b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3601bc:
    // 0x3601bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3601bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3601c0:
    // 0x3601c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3601c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3601c4:
    // 0x3601c4: 0xae250010  sw          $a1, 0x10($s1)
    ctx->pc = 0x3601c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
label_3601c8:
    // 0x3601c8: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x3601c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3601cc:
    // 0x3601cc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3601ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3601d0:
    // 0x3601d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3601d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3601d4:
    // 0x3601d4: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3601d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3601d8:
    // 0x3601d8: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x3601d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_3601dc:
    // 0x3601dc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x3601dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3601e0:
    // 0x3601e0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3601e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3601e4:
    // 0x3601e4: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x3601e4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3601e8:
    // 0x3601e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3601e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3601ec:
    // 0x3601ec: 0x40f809  jalr        $v0
label_3601f0:
    if (ctx->pc == 0x3601F0u) {
        ctx->pc = 0x3601F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601ECu;
        // 0x3601f0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3601F4u;
        goto label_3601f4;
    }
    ctx->pc = 0x3601ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3601F4u);
        ctx->pc = 0x3601F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601ECu;
        // 0x3601f0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3601ECu, 0x3601F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3601F4u;
label_3601f4:
    // 0x3601f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3601f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3601f8:
    // 0x3601f8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3601f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3601fc:
    // 0x3601fc: 0xc115d5a  jal         func_457568
label_360200:
    if (ctx->pc == 0x360200u) {
        ctx->pc = 0x360200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601FCu;
        // 0x360200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360204u;
        goto label_360204;
    }
    ctx->pc = 0x3601FCu;
    SET_GPR_U32(ctx, 31, 0x360204u);
    ctx->pc = 0x360200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3601FCu;
    // 0x360200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3601FCu, 0x360204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360204u;
label_360204:
    // 0x360204: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x360204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_360208:
    // 0x360208: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x360208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36020c:
    // 0x36020c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36020cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360210:
    // 0x360210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360214:
    // 0x360214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360218:
    // 0x360218: 0x3e00008  jr          $ra
label_36021c:
    if (ctx->pc == 0x36021Cu) {
        ctx->pc = 0x36021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360218u;
        // 0x36021c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360220u;
        goto label_fallthrough_0x360218;
    }
    ctx->pc = 0x360218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360218u;
        // 0x36021c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360218:
    ctx->pc = 0x360220u;
}
