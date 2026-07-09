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

// Function: sub_0052F938
// Address: 0x52f938 - 0x52f9e8
void sub_0052F938_0x52f938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052F938_0x52f938");
#endif

    switch (ctx->pc) {
        case 0x52f968u: goto label_52f968;
        case 0x52f978u: goto label_52f978;
        case 0x52f998u: goto label_52f998;
        case 0x52f9b8u: goto label_52f9b8;
        default: break;
    }

    ctx->pc = 0x52f938u;

    // 0x52f938: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52f938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52f93c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52f93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52f940: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52f944: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52f944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f948: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52f94c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52f94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52f950: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52f950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f954: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x52f954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x52f958: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x52F958u;
    {
        const bool branch_taken_0x52f958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F958u;
        // 0x52f95c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f958) {
            ctx->pc = 0x52F9BCu;
            goto label_52f9bc;
        }
    }
    ctx->pc = 0x52F960u;
    // 0x52f960: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52F960u;
    SET_GPR_U32(ctx, 31, 0x52F968u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52F960u, 0x52F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F968u;
label_52f968:
    // 0x52f968: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52F968u;
    {
        const bool branch_taken_0x52f968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f968) {
            ctx->pc = 0x52F96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F968u;
            // 0x52f96c: 0x8e4500a0  lw          $a1, 0xA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F97Cu;
            goto label_52f97c;
        }
    }
    ctx->pc = 0x52F970u;
    // 0x52f970: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52F970u;
    SET_GPR_U32(ctx, 31, 0x52F978u);
    ctx->pc = 0x52F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F970u;
    // 0x52f974: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52F970u, 0x52F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F978u;
label_52f978:
    // 0x52f978: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x52f978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_52f97c:
    // 0x52f97c: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x52f97cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f980: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52f980u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52f984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f988: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x52f988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f98c: 0x2610c7a0  addiu       $s0, $s0, -0x3860
    ctx->pc = 0x52f98cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952864));
    // 0x52f990: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F990u;
    SET_GPR_U32(ctx, 31, 0x52F998u);
    ctx->pc = 0x52F994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F990u;
    // 0x52f994: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F990u, 0x52F998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F998u;
label_52f998:
    // 0x52f998: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x52f998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f99c: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x52f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52f9a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f9a4: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x52f9a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f9a8: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x52f9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x52f9ac: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x52f9acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x52f9b0: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52F9B0u;
    SET_GPR_U32(ctx, 31, 0x52F9B8u);
    ctx->pc = 0x52F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F9B0u;
    // 0x52f9b4: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52F9B0u, 0x52F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F9B8u;
label_52f9b8:
    // 0x52f9b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52f9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52f9bc:
    // 0x52f9bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52f9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52f9c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52f9c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52f9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52f9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52f9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x52F9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F9C8u;
        // 0x52f9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F9D0u;
    // 0x52f9d0: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x52f9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x52f9d4: 0x2442fae0  addiu       $v0, $v0, -0x520
    ctx->pc = 0x52f9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965984));
    // 0x52f9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x52F9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F9D8u;
        // 0x52f9dc: 0xac8200dc  sw          $v0, 0xDC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F9E0u;
    // 0x52f9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x52F9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F9E8u;
}
