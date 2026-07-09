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

// Function: sub_0042E258
// Address: 0x42e258 - 0x42e2f8
void sub_0042E258_0x42e258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042E258_0x42e258");
#endif

    switch (ctx->pc) {
        case 0x42e26cu: goto label_42e26c;
        case 0x42e294u: goto label_42e294;
        case 0x42e29cu: goto label_42e29c;
        case 0x42e2acu: goto label_42e2ac;
        case 0x42e2c8u: goto label_42e2c8;
        case 0x42e2e4u: goto label_42e2e4;
        default: break;
    }

    ctx->pc = 0x42e258u;

    // 0x42e258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42e258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42e25c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x42e25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42e260: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42e260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42e264: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42E264u;
    SET_GPR_U32(ctx, 31, 0x42E26Cu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42E264u, 0x42E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E26Cu;
label_42e26c:
    // 0x42e26c: 0x24420041  addiu       $v0, $v0, 0x41
    ctx->pc = 0x42e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x42e270: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42e270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42e274: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x42e274u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x42e278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e27c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x42e27cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42e280: 0x24a5e2d8  addiu       $a1, $a1, -0x1D28
    ctx->pc = 0x42e280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959832));
    // 0x42e284: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x42e284u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x42e288: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x42e288u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x42e28c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42E28Cu;
    SET_GPR_U32(ctx, 31, 0x42E294u);
    ctx->pc = 0x42E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E28Cu;
    // 0x42e290: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42E28Cu, 0x42E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E294u;
label_42e294:
    // 0x42e294: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42E294u;
    SET_GPR_U32(ctx, 31, 0x42E29Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42E294u, 0x42E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E29Cu;
label_42e29c:
    // 0x42e29c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x42e29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42e2a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42e2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e2a4: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42E2A4u;
    SET_GPR_U32(ctx, 31, 0x42E2ACu);
    ctx->pc = 0x42E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E2A4u;
    // 0x42e2a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42E2A4u, 0x42E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E2ACu;
label_42e2ac:
    // 0x42e2ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x42e2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x42e2b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42e2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42e2b4: 0x2470e280  addiu       $s0, $v1, -0x1D80
    ctx->pc = 0x42e2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959744));
    // 0x42e2b8: 0x24a5e2f8  addiu       $a1, $a1, -0x1D08
    ctx->pc = 0x42e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959864));
    // 0x42e2bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e2c0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42E2C0u;
    SET_GPR_U32(ctx, 31, 0x42E2C8u);
    ctx->pc = 0x42E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E2C0u;
    // 0x42e2c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42E2C0u, 0x42E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E2C8u;
label_42e2c8:
    // 0x42e2c8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x42E2C8u;
    {
        const bool branch_taken_0x42e2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42e2c8) {
            ctx->pc = 0x42E2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42E2C8u;
            // 0x42e2cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42E2E8u;
            goto label_42e2e8;
        }
    }
    ctx->pc = 0x42E2D0u;
    // 0x42e2d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42e2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42e2d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42e2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e2d8: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x42e2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x42e2dc: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42E2DCu;
    SET_GPR_U32(ctx, 31, 0x42E2E4u);
    ctx->pc = 0x42E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E2DCu;
    // 0x42e2e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42E2DCu, 0x42E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E2E4u;
label_42e2e4:
    // 0x42e2e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42e2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_42e2e8:
    // 0x42e2e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x42e2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42e2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x42E2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E2ECu;
        // 0x42e2f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E2F4u;
    // 0x42e2f4: 0x0  nop
    ctx->pc = 0x42e2f4u;
    // NOP
}
