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

// Function: sub_0046C1E0
// Address: 0x46c1e0 - 0x46c2a8
void sub_0046C1E0_0x46c1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C1E0_0x46c1e0");
#endif

    switch (ctx->pc) {
        case 0x46c238u: goto label_46c238;
        case 0x46c254u: goto label_46c254;
        case 0x46c278u: goto label_46c278;
        default: break;
    }

    ctx->pc = 0x46c1e0u;

    // 0x46c1e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x46c1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x46c1e4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x46c1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x46c1e8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x46c1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x46c1ec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x46c1ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c1f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x46c1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x46c1f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46c1f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c1f8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x46c1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x46c1fc: 0x313400ff  andi        $s4, $t1, 0xFF
    ctx->pc = 0x46c1fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x46c200: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x46c200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x46c204: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x46c204u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c208: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x46c208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x46c20c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x46c20cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c210: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x46c210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x46c214: 0x311700ff  andi        $s7, $t0, 0xFF
    ctx->pc = 0x46c214u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x46c218: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x46c218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x46c21c: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x46c21cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x46c220: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x46C220u;
    {
        const bool branch_taken_0x46c220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C220u;
        // 0x46c224: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c220) {
            ctx->pc = 0x46C278u;
            goto label_46c278;
        }
    }
    ctx->pc = 0x46C228u;
    // 0x46c228: 0x12b60014  beq         $s5, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x46C228u;
    {
        const bool branch_taken_0x46c228 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 22));
        ctx->pc = 0x46C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C228u;
        // 0x46c22c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c228) {
            ctx->pc = 0x46C27Cu;
            goto label_46c27c;
        }
    }
    ctx->pc = 0x46C230u;
    // 0x46c230: 0xc11b060  jal         func_46C180
    ctx->pc = 0x46C230u;
    SET_GPR_U32(ctx, 31, 0x46C238u);
    ctx->pc = 0x46C234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C230u;
    // 0x46c234: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C180u, 0x46C230u, 0x46C238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C238u;
label_46c238:
    // 0x46c238: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x46c238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x46c23c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46c23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c240: 0x2239818  mult        $s3, $s1, $v1
    ctx->pc = 0x46c240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x46c244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46c244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c248: 0x2538821  addu        $s1, $s2, $s3
    ctx->pc = 0x46c248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x46c24c: 0xc11b060  jal         func_46C180
    ctx->pc = 0x46C24Cu;
    SET_GPR_U32(ctx, 31, 0x46C254u);
    ctx->pc = 0x46C250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C24Cu;
    // 0x46c250: 0x92250009  lbu         $a1, 0x9($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C180u, 0x46C24Cu, 0x46C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C254u;
label_46c254:
    // 0x46c254: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x46c254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x46c258: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46C258u;
    {
        const bool branch_taken_0x46c258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C258u;
        // 0x46c25c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c258) {
            ctx->pc = 0x46C270u;
            goto label_46c270;
        }
    }
    ctx->pc = 0x46C260u;
    // 0x46c260: 0xae350000  sw          $s5, 0x0($s1)
    ctx->pc = 0x46c260u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 21));
    // 0x46c264: 0xac560004  sw          $s6, 0x4($v0)
    ctx->pc = 0x46c264u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 22));
    // 0x46c268: 0xa2340009  sb          $s4, 0x9($s1)
    ctx->pc = 0x46c268u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 20));
    // 0x46c26c: 0xa2370008  sb          $s7, 0x8($s1)
    ctx->pc = 0x46c26cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 23));
label_46c270:
    // 0x46c270: 0xc1c7476  jal         func_71D1D8
    ctx->pc = 0x46C270u;
    SET_GPR_U32(ctx, 31, 0x46C278u);
    ctx->pc = 0x46C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C270u;
    // 0x46c274: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1D8u, 0x46C270u, 0x46C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C278u;
label_46c278:
    // 0x46c278: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x46c278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_46c27c:
    // 0x46c27c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x46c27cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46c280: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x46c280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46c284: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x46c284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46c288: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x46c288u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46c28c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x46c28cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c290: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x46c290u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c294: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x46c294u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c29c: 0x3e00008  jr          $ra
    ctx->pc = 0x46C29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C29Cu;
        // 0x46c2a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C2A4u;
    // 0x46c2a4: 0x0  nop
    ctx->pc = 0x46c2a4u;
    // NOP
}
