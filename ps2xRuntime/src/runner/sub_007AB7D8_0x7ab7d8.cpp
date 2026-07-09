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

// Function: sub_007AB7D8
// Address: 0x7ab7d8 - 0x7ab848
void sub_007AB7D8_0x7ab7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB7D8_0x7ab7d8");
#endif

    switch (ctx->pc) {
        case 0x7ab824u: goto label_7ab824;
        default: break;
    }

    ctx->pc = 0x7ab7d8u;

    // 0x7ab7d8: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
    // 0x7ab7dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ab7dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ab7e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ab7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ab7e4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7ab7e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab7e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AB7E8u;
    {
        const bool branch_taken_0x7ab7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB7E8u;
        // 0x7ab7ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab7e8) {
            ctx->pc = 0x7AB804u;
            goto label_7ab804;
        }
    }
    ctx->pc = 0x7AB7F0u;
    // 0x7ab7f0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7ab7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7ab7f4: 0x8f8358c4  lw          $v1, 0x58C4($gp)
    ctx->pc = 0x7ab7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22724)));
    // 0x7ab7f8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7ab7f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ab7fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AB7FCu;
    {
        const bool branch_taken_0x7ab7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB7FCu;
        // 0x7ab800: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab7fc) {
            ctx->pc = 0x7AB808u;
            goto label_7ab808;
        }
    }
    ctx->pc = 0x7AB804u;
label_7ab804:
    // 0x7ab804: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7ab804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ab808:
    // 0x7ab808: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7AB808u;
    {
        const bool branch_taken_0x7ab808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab808) {
            ctx->pc = 0x7AB80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB808u;
            // 0x7ab80c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB838u;
            goto label_7ab838;
        }
    }
    ctx->pc = 0x7AB810u;
    // 0x7ab810: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7ab810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ab814: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AB814u;
    {
        const bool branch_taken_0x7ab814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab814) {
            ctx->pc = 0x7AB818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB814u;
            // 0x7ab818: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB82Cu;
            goto label_7ab82c;
        }
    }
    ctx->pc = 0x7AB81Cu;
    // 0x7ab81c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7AB81Cu;
    SET_GPR_U32(ctx, 31, 0x7AB824u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7AB81Cu, 0x7AB824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB824u;
label_7ab824:
    // 0x7ab824: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7ab824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7ab828: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x7ab828u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
label_7ab82c:
    // 0x7ab82c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7ab82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7ab830: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x7ab830u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x7ab834: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ab834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ab838:
    // 0x7ab838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab83c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB83Cu;
        // 0x7ab840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB844u;
    // 0x7ab844: 0x0  nop
    ctx->pc = 0x7ab844u;
    // NOP
}
