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

// Function: FUN_003f2250
// Address: 0x3f2250 - 0x3f22d0
void FUN_003f2250_0x3f2250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2250_0x3f2250");
#endif

    switch (ctx->pc) {
        case 0x3f2280u: goto label_3f2280;
        case 0x3f229cu: goto label_3f229c;
        case 0x3f22acu: goto label_3f22ac;
        case 0x3f22c0u: goto label_3f22c0;
        default: break;
    }

    ctx->pc = 0x3f2250u;

    // 0x3f2250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f2250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f2254: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f2254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f2258: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f2258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f225c: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F225Cu;
    {
        const bool branch_taken_0x3f225c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F225Cu;
        // 0x3f2260: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f225c) {
            ctx->pc = 0x3F22C0u;
            goto label_3f22c0;
        }
    }
    ctx->pc = 0x3F2264u;
    // 0x3f2264: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3f2264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f2268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f2268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f226c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F226Cu;
    {
        const bool branch_taken_0x3f226c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f226c) {
            ctx->pc = 0x3F2270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F226Cu;
            // 0x3f2270: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2284u;
            goto label_3f2284;
        }
    }
    ctx->pc = 0x3F2274u;
    // 0x3f2274: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f2274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    // 0x3f2278: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3F2278u;
    SET_GPR_U32(ctx, 31, 0x3F2280u);
    ctx->pc = 0x3F227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2278u;
    // 0x3f227c: 0x8e055460  lw          $a1, 0x5460($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3F2278u, 0x3F2280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2280u;
label_3f2280:
    // 0x3f2280: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3f2280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3f2284:
    // 0x3f2284: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F2284u;
    {
        const bool branch_taken_0x3f2284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2284) {
            ctx->pc = 0x3F2288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2284u;
            // 0x3f2288: 0x8e04545c  lw          $a0, 0x545C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F22A0u;
            goto label_3f22a0;
        }
    }
    ctx->pc = 0x3F228Cu;
    // 0x3f228c: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3f228cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3f2290: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3f2290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f2294: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F2294u;
    SET_GPR_U32(ctx, 31, 0x3F229Cu);
    ctx->pc = 0x3F2298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2294u;
    // 0x3f2298: 0x34a56d6c  ori         $a1, $a1, 0x6D6C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28012);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F2294u, 0x3F229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F229Cu;
label_3f229c:
    // 0x3f229c: 0x8e04545c  lw          $a0, 0x545C($s0)
    ctx->pc = 0x3f229cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
label_3f22a0:
    // 0x3f22a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f22a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f22a4: 0xc0f6384  jal         func_3D8E10
    ctx->pc = 0x3F22A4u;
    SET_GPR_U32(ctx, 31, 0x3F22ACu);
    ctx->pc = 0x3F22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F22A4u;
    // 0x3f22a8: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8E10u, 0x3F22A4u, 0x3F22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F22ACu;
label_3f22ac:
    // 0x3f22ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f22acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f22b0: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3f22b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3f22b4: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3f22b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f22b8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F22B8u;
    SET_GPR_U32(ctx, 31, 0x3F22C0u);
    ctx->pc = 0x3F22BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F22B8u;
    // 0x3f22bc: 0x34a56d6c  ori         $a1, $a1, 0x6D6C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28012);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F22B8u, 0x3F22C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F22C0u;
label_3f22c0:
    // 0x3f22c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f22c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f22c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f22c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f22c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F22C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F22CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F22C8u;
        // 0x3f22cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F22C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F22D0u;
}
