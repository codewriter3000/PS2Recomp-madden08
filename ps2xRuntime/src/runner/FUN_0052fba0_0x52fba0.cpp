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

// Function: FUN_0052fba0
// Address: 0x52fba0 - 0x52fc38
void FUN_0052fba0_0x52fba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052fba0_0x52fba0");
#endif

    switch (ctx->pc) {
        case 0x52fbd0u: goto label_52fbd0;
        case 0x52fbe0u: goto label_52fbe0;
        case 0x52fc00u: goto label_52fc00;
        case 0x52fc20u: goto label_52fc20;
        default: break;
    }

    ctx->pc = 0x52fba0u;

    // 0x52fba0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52fba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52fba4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52fba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52fba8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52fba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52fbac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52fbacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fbb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52fbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52fbb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52fbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52fbb8: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52fbbc: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x52fbbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x52fbc0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x52FBC0u;
    {
        const bool branch_taken_0x52fbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FBC0u;
        // 0x52fbc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fbc0) {
            ctx->pc = 0x52FC24u;
            goto label_52fc24;
        }
    }
    ctx->pc = 0x52FBC8u;
    // 0x52fbc8: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52FBC8u;
    SET_GPR_U32(ctx, 31, 0x52FBD0u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52FBC8u, 0x52FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FBD0u;
label_52fbd0:
    // 0x52fbd0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52FBD0u;
    {
        const bool branch_taken_0x52fbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52fbd0) {
            ctx->pc = 0x52FBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52FBD0u;
            // 0x52fbd4: 0x8e4500a0  lw          $a1, 0xA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52FBE4u;
            goto label_52fbe4;
        }
    }
    ctx->pc = 0x52FBD8u;
    // 0x52fbd8: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52FBD8u;
    SET_GPR_U32(ctx, 31, 0x52FBE0u);
    ctx->pc = 0x52FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FBD8u;
    // 0x52fbdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52FBD8u, 0x52FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FBE0u;
label_52fbe0:
    // 0x52fbe0: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x52fbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_52fbe4:
    // 0x52fbe4: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x52fbe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52fbe8: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52fbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52fbec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fbf0: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x52fbf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52fbf4: 0x2610c970  addiu       $s0, $s0, -0x3690
    ctx->pc = 0x52fbf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953328));
    // 0x52fbf8: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52FBF8u;
    SET_GPR_U32(ctx, 31, 0x52FC00u);
    ctx->pc = 0x52FBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FBF8u;
    // 0x52fbfc: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52FBF8u, 0x52FC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FC00u;
label_52fc00:
    // 0x52fc00: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x52fc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52fc04: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x52fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52fc08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fc0c: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x52fc0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52fc10: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x52fc10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x52fc14: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x52fc14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x52fc18: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52FC18u;
    SET_GPR_U32(ctx, 31, 0x52FC20u);
    ctx->pc = 0x52FC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FC18u;
    // 0x52fc1c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52FC18u, 0x52FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FC20u;
label_52fc20:
    // 0x52fc20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52fc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52fc24:
    // 0x52fc24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52fc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52fc28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52fc28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52fc2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52fc2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52fc30: 0x3e00008  jr          $ra
    ctx->pc = 0x52FC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52FC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FC30u;
        // 0x52fc34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52FC38u;
}
