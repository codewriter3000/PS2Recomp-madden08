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

// Function: FUN_003d2200
// Address: 0x3d2200 - 0x3d2270
void FUN_003d2200_0x3d2200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d2200_0x3d2200");
#endif

    switch (ctx->pc) {
        case 0x3d2220u: goto label_3d2220;
        case 0x3d2230u: goto label_3d2230;
        case 0x3d2248u: goto label_3d2248;
        case 0x3d2258u: goto label_3d2258;
        case 0x3d2260u: goto label_3d2260;
        default: break;
    }

    ctx->pc = 0x3d2200u;

    // 0x3d2200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d2200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d2204: 0x3c046f70  lui         $a0, 0x6F70
    ctx->pc = 0x3d2204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28528 << 16));
    // 0x3d2208: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d2208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d220c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d220cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2210: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d2210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d2214: 0x3484656e  ori         $a0, $a0, 0x656E
    ctx->pc = 0x3d2214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25966);
    // 0x3d2218: 0xc0f4968  jal         func_3D25A0
    ctx->pc = 0x3D2218u;
    SET_GPR_U32(ctx, 31, 0x3D2220u);
    ctx->pc = 0x3D221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2218u;
    // 0x3d221c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x3D2218u, 0x3D2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2220u;
label_3d2220:
    // 0x3d2220: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D2220u;
    {
        const bool branch_taken_0x3d2220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d2220) {
            ctx->pc = 0x3D2250u;
            goto label_3d2250;
        }
    }
    ctx->pc = 0x3D2228u;
    // 0x3d2228: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D2228u;
    SET_GPR_U32(ctx, 31, 0x3D2230u);
    ctx->pc = 0x3D222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2228u;
    // 0x3d222c: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D2228u, 0x3D2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2230u;
label_3d2230:
    // 0x3d2230: 0x8e03de10  lw          $v1, -0x21F0($s0)
    ctx->pc = 0x3d2230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958608)));
    // 0x3d2234: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3d2234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3d2238: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3D2238u;
    {
        const bool branch_taken_0x3d2238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d2238) {
            ctx->pc = 0x3D223Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2238u;
            // 0x3d223c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2264u;
            goto label_3d2264;
        }
    }
    ctx->pc = 0x3D2240u;
    // 0x3d2240: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3D2240u;
    SET_GPR_U32(ctx, 31, 0x3D2248u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3D2240u, 0x3D2248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2248u;
label_3d2248:
    // 0x3d2248: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x3d2248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x3d224c: 0xae02de10  sw          $v0, -0x21F0($s0)
    ctx->pc = 0x3d224cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294958608), GPR_U32(ctx, 2));
label_3d2250:
    // 0x3d2250: 0xc0f4bf6  jal         func_3D2FD8
    ctx->pc = 0x3D2250u;
    SET_GPR_U32(ctx, 31, 0x3D2258u);
    ctx->pc = 0x3D2FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2FD8u, 0x3D2250u, 0x3D2258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2258u;
label_3d2258:
    // 0x3d2258: 0xc0f47de  jal         func_3D1F78
    ctx->pc = 0x3D2258u;
    SET_GPR_U32(ctx, 31, 0x3D2260u);
    ctx->pc = 0x3D1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F78u, 0x3D2258u, 0x3D2260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2260u;
label_3d2260:
    // 0x3d2260: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d2260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d2264:
    // 0x3d2264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d2264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d2268: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2268u;
        // 0x3d226c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2270u;
}
