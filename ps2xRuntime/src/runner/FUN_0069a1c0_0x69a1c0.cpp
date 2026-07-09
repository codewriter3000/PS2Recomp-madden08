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

// Function: FUN_0069a1c0
// Address: 0x69a1c0 - 0x69a2a8
void FUN_0069a1c0_0x69a1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069a1c0_0x69a1c0");
#endif

    switch (ctx->pc) {
        case 0x69a1f8u: goto label_69a1f8;
        case 0x69a208u: goto label_69a208;
        case 0x69a218u: goto label_69a218;
        default: break;
    }

    ctx->pc = 0x69a1c0u;

    // 0x69a1c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x69a1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69a1c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69a1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x69a1c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x69a1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69a1cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69a1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a1d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x69a1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x69a1d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x69a1d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a1d8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x69a1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x69a1dc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x69a1dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a1e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x69a1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x69a1e4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x69a1e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a1e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x69a1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69a1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a1f0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A1F0u;
    SET_GPR_U32(ctx, 31, 0x69A1F8u);
    ctx->pc = 0x69A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A1F0u;
    // 0x69a1f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A1F0u, 0x69A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A1F8u;
label_69a1f8:
    // 0x69a1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a1fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x69a1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69a200: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A200u;
    SET_GPR_U32(ctx, 31, 0x69A208u);
    ctx->pc = 0x69A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A200u;
    // 0x69a204: 0x24520032  addiu       $s2, $v0, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A200u, 0x69A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A208u;
label_69a208:
    // 0x69a208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a20c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69a20cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a210: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A210u;
    SET_GPR_U32(ctx, 31, 0x69A218u);
    ctx->pc = 0x69A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A210u;
    // 0x69a214: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A210u, 0x69A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A218u;
label_69a218:
    // 0x69a218: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x69a218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69a21c: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x69a21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x69a220: 0x6210006  bgez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A220u;
    {
        const bool branch_taken_0x69a220 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x69A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A220u;
        // 0x69a224: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a220) {
            ctx->pc = 0x69A23Cu;
            goto label_69a23c;
        }
    }
    ctx->pc = 0x69A228u;
    // 0x69a228: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x69a228u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x69a22c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x69a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69a230: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x69a230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x69a234: 0x118823  negu        $s1, $s1
    ctx->pc = 0x69a234u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x69a238: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x69a238u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_69a23c:
    // 0x69a23c: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x69a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x69a240: 0x28420065  slti        $v0, $v0, 0x65
    ctx->pc = 0x69a240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x69a244: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69A244u;
    {
        const bool branch_taken_0x69a244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A244u;
        // 0x69a248: 0x2c820002  sltiu       $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a244) {
            ctx->pc = 0x69A258u;
            goto label_69a258;
        }
    }
    ctx->pc = 0x69A24Cu;
    // 0x69a24c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x69a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x69a250: 0x528823  subu        $s1, $v0, $s2
    ctx->pc = 0x69a250u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x69a254: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x69a254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_69a258:
    // 0x69a258: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x69A258u;
    {
        const bool branch_taken_0x69a258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69a258) {
            ctx->pc = 0x69A25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A258u;
            // 0x69a25c: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A270u;
            goto label_69a270;
        }
    }
    ctx->pc = 0x69A260u;
    // 0x69a260: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x69a260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x69a264: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69A264u;
    {
        const bool branch_taken_0x69a264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x69a264) {
            ctx->pc = 0x69A268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A264u;
            // 0x69a268: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A27Cu;
            goto label_69a27c;
        }
    }
    ctx->pc = 0x69A26Cu;
    // 0x69a26c: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x69a26cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
label_69a270:
    // 0x69a270: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x69a270u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x69a274: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69A274u;
    {
        const bool branch_taken_0x69a274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A274u;
        // 0x69a278: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a274) {
            ctx->pc = 0x69A284u;
            goto label_69a284;
        }
    }
    ctx->pc = 0x69A27Cu;
label_69a27c:
    // 0x69a27c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x69a27cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x69a280: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x69a280u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_69a284:
    // 0x69a284: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x69a284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69a288: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69a288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a28c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x69a28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a290: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x69a290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a294: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x69a294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a298: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x69a298u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x69A2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A2A0u;
        // 0x69a2a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A2A8u;
}
