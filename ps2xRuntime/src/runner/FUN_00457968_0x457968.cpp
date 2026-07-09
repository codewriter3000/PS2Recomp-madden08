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

// Function: FUN_00457968
// Address: 0x457968 - 0x4579e8
void FUN_00457968_0x457968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457968_0x457968");
#endif

    switch (ctx->pc) {
        case 0x457968u: goto label_457968;
        case 0x45796cu: goto label_45796c;
        case 0x457970u: goto label_457970;
        case 0x457974u: goto label_457974;
        case 0x457978u: goto label_457978;
        case 0x45797cu: goto label_45797c;
        case 0x457980u: goto label_457980;
        case 0x457984u: goto label_457984;
        case 0x457988u: goto label_457988;
        case 0x45798cu: goto label_45798c;
        case 0x457990u: goto label_457990;
        case 0x457994u: goto label_457994;
        case 0x457998u: goto label_457998;
        case 0x45799cu: goto label_45799c;
        case 0x4579a0u: goto label_4579a0;
        case 0x4579a4u: goto label_4579a4;
        case 0x4579a8u: goto label_4579a8;
        case 0x4579acu: goto label_4579ac;
        case 0x4579b0u: goto label_4579b0;
        case 0x4579b4u: goto label_4579b4;
        case 0x4579b8u: goto label_4579b8;
        case 0x4579bcu: goto label_4579bc;
        case 0x4579c0u: goto label_4579c0;
        case 0x4579c4u: goto label_4579c4;
        case 0x4579c8u: goto label_4579c8;
        case 0x4579ccu: goto label_4579cc;
        case 0x4579d0u: goto label_4579d0;
        case 0x4579d4u: goto label_4579d4;
        case 0x4579d8u: goto label_4579d8;
        case 0x4579dcu: goto label_4579dc;
        case 0x4579e0u: goto label_4579e0;
        case 0x4579e4u: goto label_4579e4;
        default: break;
    }

    ctx->pc = 0x457968u;

label_457968:
    // 0x457968: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x457968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45796c:
    // 0x45796c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_457970:
    // 0x457970: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x457970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_457974:
    // 0x457974: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x457974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_457978:
    // 0x457978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45797c:
    // 0x45797c: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x45797cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
label_457980:
    // 0x457980: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x457980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_457984:
    // 0x457984: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_457988:
    if (ctx->pc == 0x457988u) {
        ctx->pc = 0x457988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457984u;
        // 0x457988: 0xac82005c  sw          $v0, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45798Cu;
        goto label_45798c;
    }
    ctx->pc = 0x457984u;
    {
        const bool branch_taken_0x457984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x457988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457984u;
        // 0x457988: 0xac82005c  sw          $v0, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457984) {
            ctx->pc = 0x4579D0u;
            goto label_4579d0;
        }
    }
    ctx->pc = 0x45798Cu;
label_45798c:
    // 0x45798c: 0x24920040  addiu       $s2, $a0, 0x40
    ctx->pc = 0x45798cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_457990:
    // 0x457990: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x457990u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_457994:
    // 0x457994: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_457998:
    if (ctx->pc == 0x457998u) {
        ctx->pc = 0x457998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457994u;
        // 0x457998: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45799Cu;
        goto label_45799c;
    }
    ctx->pc = 0x457994u;
    {
        const bool branch_taken_0x457994 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x457998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457994u;
        // 0x457998: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457994) {
            ctx->pc = 0x4579D0u;
            goto label_4579d0;
        }
    }
    ctx->pc = 0x45799Cu;
label_45799c:
    // 0x45799c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45799cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4579a0:
    // 0x4579a0: 0xc117016  jal         func_45C058
label_4579a4:
    if (ctx->pc == 0x4579A4u) {
        ctx->pc = 0x4579A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4579A0u;
        // 0x4579a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4579A8u;
        goto label_4579a8;
    }
    ctx->pc = 0x4579A0u;
    SET_GPR_U32(ctx, 31, 0x4579A8u);
    ctx->pc = 0x4579A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4579A0u;
    // 0x4579a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4579A0u, 0x4579A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4579A8u;
label_4579a8:
    // 0x4579a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4579a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4579ac:
    // 0x4579ac: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x4579acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4579b0:
    // 0x4579b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4579b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4579b4:
    // 0x4579b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4579b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4579b8:
    // 0x4579b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4579b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4579bc:
    // 0x4579bc: 0x60f809  jalr        $v1
label_4579c0:
    if (ctx->pc == 0x4579C0u) {
        ctx->pc = 0x4579C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4579BCu;
        // 0x4579c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4579C4u;
        goto label_4579c4;
    }
    ctx->pc = 0x4579BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4579C4u);
        ctx->pc = 0x4579C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4579BCu;
        // 0x4579c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4579BCu, 0x4579C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4579C4u;
label_4579c4:
    // 0x4579c4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4579c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4579c8:
    // 0x4579c8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_4579cc:
    if (ctx->pc == 0x4579CCu) {
        ctx->pc = 0x4579CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4579C8u;
        // 0x4579cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4579D0u;
        goto label_4579d0;
    }
    ctx->pc = 0x4579C8u;
    {
        const bool branch_taken_0x4579c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4579CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4579C8u;
        // 0x4579cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4579c8) {
            ctx->pc = 0x4579A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4579a0;
        }
    }
    ctx->pc = 0x4579D0u;
label_4579d0:
    // 0x4579d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4579d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4579d4:
    // 0x4579d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4579d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4579d8:
    // 0x4579d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4579d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4579dc:
    // 0x4579dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4579dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4579e0:
    // 0x4579e0: 0x3e00008  jr          $ra
label_4579e4:
    if (ctx->pc == 0x4579E4u) {
        ctx->pc = 0x4579E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4579E0u;
        // 0x4579e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4579E8u;
        goto label_fallthrough_0x4579e0;
    }
    ctx->pc = 0x4579E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4579E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4579E0u;
        // 0x4579e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4579E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4579e0:
    ctx->pc = 0x4579E8u;
}
