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

// Function: FUN_003ae0a8
// Address: 0x3ae0a8 - 0x3ae160
void FUN_003ae0a8_0x3ae0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ae0a8_0x3ae0a8");
#endif

    switch (ctx->pc) {
        case 0x3ae0bcu: goto label_3ae0bc;
        case 0x3ae0ccu: goto label_3ae0cc;
        case 0x3ae0e0u: goto label_3ae0e0;
        case 0x3ae0e8u: goto label_3ae0e8;
        case 0x3ae0f0u: goto label_3ae0f0;
        case 0x3ae100u: goto label_3ae100;
        case 0x3ae114u: goto label_3ae114;
        case 0x3ae11cu: goto label_3ae11c;
        case 0x3ae124u: goto label_3ae124;
        case 0x3ae134u: goto label_3ae134;
        case 0x3ae148u: goto label_3ae148;
        case 0x3ae150u: goto label_3ae150;
        default: break;
    }

    ctx->pc = 0x3ae0a8u;

    // 0x3ae0a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ae0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ae0ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ae0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ae0b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ae0b4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3AE0B4u;
    SET_GPR_U32(ctx, 31, 0x3AE0BCu);
    ctx->pc = 0x3AE0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE0B4u;
    // 0x3ae0b8: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3AE0B4u, 0x3AE0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE0BCu;
label_3ae0bc:
    // 0x3ae0bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ae0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae0c0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3ae0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ae0c4: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3AE0C4u;
    SET_GPR_U32(ctx, 31, 0x3AE0CCu);
    ctx->pc = 0x3AE0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE0C4u;
    // 0x3ae0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3AE0C4u, 0x3AE0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE0CCu;
label_3ae0cc:
    // 0x3ae0cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ae0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3ae0d0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ae0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3ae0d4: 0x246318b0  addiu       $v1, $v1, 0x18B0
    ctx->pc = 0x3ae0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6320));
    // 0x3ae0d8: 0xc0ec388  jal         func_3B0E20
    ctx->pc = 0x3AE0D8u;
    SET_GPR_U32(ctx, 31, 0x3AE0E0u);
    ctx->pc = 0x3AE0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE0D8u;
    // 0x3ae0dc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0E20u, 0x3AE0D8u, 0x3AE0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE0E0u;
label_3ae0e0:
    // 0x3ae0e0: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3AE0E0u;
    SET_GPR_U32(ctx, 31, 0x3AE0E8u);
    ctx->pc = 0x3AE0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE0E0u;
    // 0x3ae0e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3AE0E0u, 0x3AE0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE0E8u;
label_3ae0e8:
    // 0x3ae0e8: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3AE0E8u;
    SET_GPR_U32(ctx, 31, 0x3AE0F0u);
    ctx->pc = 0x3AE0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE0E8u;
    // 0x3ae0ec: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3AE0E8u, 0x3AE0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE0F0u;
label_3ae0f0:
    // 0x3ae0f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ae0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae0f4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x3ae0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x3ae0f8: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3AE0F8u;
    SET_GPR_U32(ctx, 31, 0x3AE100u);
    ctx->pc = 0x3AE0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE0F8u;
    // 0x3ae0fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3AE0F8u, 0x3AE100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE100u;
label_3ae100:
    // 0x3ae100: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ae100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3ae104: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ae104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3ae108: 0x24631968  addiu       $v1, $v1, 0x1968
    ctx->pc = 0x3ae108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6504));
    // 0x3ae10c: 0xc0ec442  jal         func_3B1108
    ctx->pc = 0x3AE10Cu;
    SET_GPR_U32(ctx, 31, 0x3AE114u);
    ctx->pc = 0x3AE110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE10Cu;
    // 0x3ae110: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1108u, 0x3AE10Cu, 0x3AE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE114u;
label_3ae114:
    // 0x3ae114: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3AE114u;
    SET_GPR_U32(ctx, 31, 0x3AE11Cu);
    ctx->pc = 0x3AE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE114u;
    // 0x3ae118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3AE114u, 0x3AE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE11Cu;
label_3ae11c:
    // 0x3ae11c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3AE11Cu;
    SET_GPR_U32(ctx, 31, 0x3AE124u);
    ctx->pc = 0x3AE120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE11Cu;
    // 0x3ae120: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3AE11Cu, 0x3AE124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE124u;
label_3ae124:
    // 0x3ae124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ae124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae128: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3ae128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3ae12c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3AE12Cu;
    SET_GPR_U32(ctx, 31, 0x3AE134u);
    ctx->pc = 0x3AE130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE12Cu;
    // 0x3ae130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3AE12Cu, 0x3AE134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE134u;
label_3ae134:
    // 0x3ae134: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ae134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3ae138: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ae138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3ae13c: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x3ae13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x3ae140: 0xc0ec648  jal         func_3B1920
    ctx->pc = 0x3AE140u;
    SET_GPR_U32(ctx, 31, 0x3AE148u);
    ctx->pc = 0x3AE144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE140u;
    // 0x3ae144: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1920u, 0x3AE140u, 0x3AE148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE148u;
label_3ae148:
    // 0x3ae148: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3AE148u;
    SET_GPR_U32(ctx, 31, 0x3AE150u);
    ctx->pc = 0x3AE14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE148u;
    // 0x3ae14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3AE148u, 0x3AE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE150u;
label_3ae150:
    // 0x3ae150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ae150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ae154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ae158: 0x3e00008  jr          $ra
    ctx->pc = 0x3AE158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE158u;
        // 0x3ae15c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE160u;
}
