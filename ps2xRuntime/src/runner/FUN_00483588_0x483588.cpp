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

// Function: FUN_00483588
// Address: 0x483588 - 0x4835e4
void FUN_00483588_0x483588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483588_0x483588");
#endif

    switch (ctx->pc) {
        case 0x48359cu: goto label_48359c;
        case 0x4835b4u: goto label_4835b4;
        case 0x4835c8u: goto label_4835c8;
        case 0x4835d0u: goto label_4835d0;
        default: break;
    }

    ctx->pc = 0x483588u;

    // 0x483588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x483588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48358c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x483590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483594: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x483594u;
    SET_GPR_U32(ctx, 31, 0x48359Cu);
    ctx->pc = 0x483598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483594u;
    // 0x483598: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x483594u, 0x48359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48359Cu;
label_48359c:
    // 0x48359c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x48359cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x4835a0: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x4835a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x4835a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4835a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4835a8: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x4835a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x4835ac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x4835ACu;
    SET_GPR_U32(ctx, 31, 0x4835B4u);
    ctx->pc = 0x4835B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4835ACu;
    // 0x4835b0: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x4835ACu, 0x4835B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4835B4u;
label_4835b4:
    // 0x4835b4: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x4835b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x4835b8: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x4835b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x4835bc: 0x34a54d54  ori         $a1, $a1, 0x4D54
    ctx->pc = 0x4835bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    // 0x4835c0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x4835C0u;
    SET_GPR_U32(ctx, 31, 0x4835C8u);
    ctx->pc = 0x4835C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4835C0u;
    // 0x4835c4: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x4835C0u, 0x4835C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4835C8u;
label_4835c8:
    // 0x4835c8: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x4835C8u;
    SET_GPR_U32(ctx, 31, 0x4835D0u);
    ctx->pc = 0x4835CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4835C8u;
    // 0x4835cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x4835C8u, 0x4835D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4835D0u;
label_4835d0:
    // 0x4835d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4835d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4835d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4835d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4835d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4835d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4835dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4835DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4835E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4835DCu;
        // 0x4835e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4835DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4835E4u;
}
