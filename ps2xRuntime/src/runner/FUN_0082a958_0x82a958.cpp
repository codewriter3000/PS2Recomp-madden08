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

// Function: FUN_0082a958
// Address: 0x82a958 - 0x82aa20
void FUN_0082a958_0x82a958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082a958_0x82a958");
#endif

    switch (ctx->pc) {
        case 0x82a974u: goto label_82a974;
        case 0x82a988u: goto label_82a988;
        case 0x82a9acu: goto label_82a9ac;
        case 0x82a9b4u: goto label_82a9b4;
        case 0x82aa04u: goto label_82aa04;
        default: break;
    }

    ctx->pc = 0x82a958u;

    // 0x82a958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x82a958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x82a95c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82a95cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82a960: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x82a960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x82a964: 0x24a52d90  addiu       $a1, $a1, 0x2D90
    ctx->pc = 0x82a964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11664));
    // 0x82a968: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x82a968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x82a96c: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82A96Cu;
    SET_GPR_U32(ctx, 31, 0x82A974u);
    ctx->pc = 0x82A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A96Cu;
    // 0x82a970: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82A96Cu, 0x82A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A974u;
label_82a974:
    // 0x82a974: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82a974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82a978: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x82a978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x82a97c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82a97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82a980: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82A980u;
    SET_GPR_U32(ctx, 31, 0x82A988u);
    ctx->pc = 0x82A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A980u;
    // 0x82a984: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82A980u, 0x82A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A988u;
label_82a988:
    // 0x82a988: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a98c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x82a98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x82a990: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a994: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x82a994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x82a998: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x82a998u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x82a99c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82a9a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82a9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82a9a4: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82A9A4u;
    SET_GPR_U32(ctx, 31, 0x82A9ACu);
    ctx->pc = 0x82A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A9A4u;
    // 0x82a9a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82A9A4u, 0x82A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A9ACu;
label_82a9ac:
    // 0x82a9ac: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82A9ACu;
    SET_GPR_U32(ctx, 31, 0x82A9B4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82A9ACu, 0x82A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A9B4u;
label_82a9b4:
    // 0x82a9b4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82a9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82a9b8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x82a9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x82a9bc: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x82a9bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x82a9c0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x82a9c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x82a9c4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x82a9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a9c8: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x82a9c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x82a9cc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a9d0: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x82a9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x82a9d4: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x82a9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x82a9d8: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x82a9d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x82a9dc: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x82a9dcu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x82a9e0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x82a9e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x82a9e4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x82a9e4u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0));
    // 0x82a9e8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x82a9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x82a9ec: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x82a9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x82a9f0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x82a9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x82a9f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82A9F4u;
    {
        const bool branch_taken_0x82a9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A9F4u;
        // 0x82a9f8: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a9f4) {
            ctx->pc = 0x82AA08u;
            goto label_82aa08;
        }
    }
    ctx->pc = 0x82A9FCu;
    // 0x82a9fc: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82A9FCu;
    SET_GPR_U32(ctx, 31, 0x82AA04u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82A9FCu, 0x82AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AA04u;
label_82aa04:
    // 0x82aa04: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82aa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_82aa08:
    // 0x82aa08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x82aa08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82aa0c: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x82aa0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x82aa10: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x82aa10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82aa14: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x82aa14u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x82aa18: 0x3e00008  jr          $ra
    ctx->pc = 0x82AA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AA18u;
        // 0x82aa1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82AA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82AA20u;
}
