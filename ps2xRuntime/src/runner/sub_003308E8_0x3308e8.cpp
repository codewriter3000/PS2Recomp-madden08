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

// Function: sub_003308E8
// Address: 0x3308e8 - 0x3309c0
void sub_003308E8_0x3308e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003308E8_0x3308e8");
#endif

    switch (ctx->pc) {
        case 0x330930u: goto label_330930;
        case 0x330948u: goto label_330948;
        case 0x330954u: goto label_330954;
        case 0x330970u: goto label_330970;
        case 0x330984u: goto label_330984;
        default: break;
    }

    ctx->pc = 0x3308e8u;

    // 0x3308e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3308e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3308ec: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x3308ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3308f0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3308f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3308f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3308f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3308f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3308f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3308fc: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x3308fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x330900: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x330900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x330904: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x330904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330908: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x330908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x33090c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x33090cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x330910: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x330910u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330914: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x330914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x330918: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x330918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33091c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x33091cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x330920: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x330920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x330924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330928: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x330928u;
    SET_GPR_U32(ctx, 31, 0x330930u);
    ctx->pc = 0x33092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330928u;
    // 0x33092c: 0x2651ffff  addiu       $s1, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x330928u, 0x330930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330930u;
label_330930:
    // 0x330930: 0x24540010  addiu       $s4, $v0, 0x10
    ctx->pc = 0x330930u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x330934: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x330934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x330938: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x330938u;
    {
        const bool branch_taken_0x330938 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x33093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330938u;
        // 0x33093c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330938) {
            ctx->pc = 0x33095Cu;
            goto label_33095c;
        }
    }
    ctx->pc = 0x330940u;
    // 0x330940: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x330940u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x330944: 0x0  nop
    ctx->pc = 0x330944u;
    // NOP
label_330948:
    // 0x330948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33094c: 0xc0cc404  jal         func_331010
    ctx->pc = 0x33094Cu;
    SET_GPR_U32(ctx, 31, 0x330954u);
    ctx->pc = 0x330950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33094Cu;
    // 0x330950: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331010u, 0x33094Cu, 0x330954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330954u;
label_330954:
    // 0x330954: 0x1635fffc  bne         $s1, $s5, . + 4 + (-0x4 << 2)
    ctx->pc = 0x330954u;
    {
        const bool branch_taken_0x330954 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x330958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330954u;
        // 0x330958: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330954) {
            ctx->pc = 0x330948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330948;
        }
    }
    ctx->pc = 0x33095Cu;
label_33095c:
    // 0x33095c: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x33095cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x330960: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x330960u;
    {
        const bool branch_taken_0x330960 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x330964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330960u;
        // 0x330964: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330960) {
            ctx->pc = 0x330990u;
            goto label_330990;
        }
    }
    ctx->pc = 0x330968u;
    // 0x330968: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x330968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33096c: 0x0  nop
    ctx->pc = 0x33096cu;
    // NOP
label_330970:
    // 0x330970: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x330970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x330974: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x330974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330978: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x330978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x33097c: 0xc0cc418  jal         func_331060
    ctx->pc = 0x33097Cu;
    SET_GPR_U32(ctx, 31, 0x330984u);
    ctx->pc = 0x330980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33097Cu;
    // 0x330980: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331060u, 0x33097Cu, 0x330984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330984u;
label_330984:
    // 0x330984: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x330984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x330988: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x330988u;
    {
        const bool branch_taken_0x330988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330988u;
        // 0x33098c: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330988) {
            ctx->pc = 0x330970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330970;
        }
    }
    ctx->pc = 0x330990u;
label_330990:
    // 0x330990: 0xae72000c  sw          $s2, 0xC($s3)
    ctx->pc = 0x330990u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 18));
    // 0x330994: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x330994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x330998: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x330998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33099c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x33099cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3309a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3309a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3309a4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3309a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3309a8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3309a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3309ac: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3309acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3309b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3309b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3309b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3309B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3309B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3309B4u;
        // 0x3309b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3309B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3309BCu;
    // 0x3309bc: 0x0  nop
    ctx->pc = 0x3309bcu;
    // NOP
}
