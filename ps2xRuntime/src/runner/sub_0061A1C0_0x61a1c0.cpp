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

// Function: sub_0061A1C0
// Address: 0x61a1c0 - 0x61a268
void sub_0061A1C0_0x61a1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061A1C0_0x61a1c0");
#endif

    switch (ctx->pc) {
        case 0x61a1d8u: goto label_61a1d8;
        default: break;
    }

    ctx->pc = 0x61a1c0u;

    // 0x61a1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61a1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61a1c4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61a1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61a1c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61a1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61a1cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a1d0: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A1D0u;
    SET_GPR_U32(ctx, 31, 0x61A1D8u);
    ctx->pc = 0x61A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A1D0u;
    // 0x61a1d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A1D0u, 0x61A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A1D8u;
label_61a1d8:
    // 0x61a1d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a1d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a1dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a1e0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61A1E0u;
    {
        const bool branch_taken_0x61a1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A1E0u;
        // 0x61a1e4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a1e0) {
            ctx->pc = 0x61A218u;
            goto label_61a218;
        }
    }
    ctx->pc = 0x61A1E8u;
    // 0x61a1e8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A1E8u;
    {
        const bool branch_taken_0x61a1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A1E8u;
        // 0x61a1ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a1e8) {
            ctx->pc = 0x61A208u;
            goto label_61a208;
        }
    }
    ctx->pc = 0x61A1F0u;
    // 0x61a1f0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x61A1F0u;
    {
        const bool branch_taken_0x61a1f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A1F0u;
        // 0x61a1f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a1f0) {
            ctx->pc = 0x61A250u;
            goto label_61a250;
        }
    }
    ctx->pc = 0x61A1F8u;
    // 0x61a1f8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61A1F8u;
    {
        const bool branch_taken_0x61a1f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A1F8u;
        // 0x61a1fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a1f8) {
            ctx->pc = 0x61A230u;
            goto label_61a230;
        }
    }
    ctx->pc = 0x61A200u;
    // 0x61a200: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x61A200u;
    {
        const bool branch_taken_0x61a200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A200u;
        // 0x61a204: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a200) {
            ctx->pc = 0x61A258u;
            goto label_61a258;
        }
    }
    ctx->pc = 0x61A208u;
label_61a208:
    // 0x61a208: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x61a208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x61a20c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x61a20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x61a210: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x61A210u;
    {
        const bool branch_taken_0x61a210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A210u;
        // 0x61a214: 0x28082  srl         $s0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a210) {
            ctx->pc = 0x61A250u;
            goto label_61a250;
        }
    }
    ctx->pc = 0x61A218u;
label_61a218:
    // 0x61a218: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x61a218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61a21c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x61a21cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x61a220: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61A220u;
    {
        const bool branch_taken_0x61a220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a220) {
            ctx->pc = 0x61A224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A220u;
            // 0x61a224: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A228u;
            goto label_61a228;
        }
    }
    ctx->pc = 0x61A228u;
label_61a228:
    // 0x61a228: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61A228u;
    {
        const bool branch_taken_0x61a228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a228) {
            ctx->pc = 0x61A248u;
            goto label_61a248;
        }
    }
    ctx->pc = 0x61A230u;
label_61a230:
    // 0x61a230: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x61a230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61a234: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x61a234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61a238: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x61a238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x61a23c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61A23Cu;
    {
        const bool branch_taken_0x61a23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a23c) {
            ctx->pc = 0x61A240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A23Cu;
            // 0x61a240: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A244u;
            goto label_61a244;
        }
    }
    ctx->pc = 0x61A244u;
label_61a244:
    // 0x61a244: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x61a244u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_61a248:
    // 0x61a248: 0x1012  mflo        $v0
    ctx->pc = 0x61a248u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x61a24c: 0x8012  mflo        $s0
    ctx->pc = 0x61a24cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_61a250:
    // 0x61a250: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61a250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61a258:
    // 0x61a258: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61a258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a25c: 0x3e00008  jr          $ra
    ctx->pc = 0x61A25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A25Cu;
        // 0x61a260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A264u;
    // 0x61a264: 0x0  nop
    ctx->pc = 0x61a264u;
    // NOP
}
