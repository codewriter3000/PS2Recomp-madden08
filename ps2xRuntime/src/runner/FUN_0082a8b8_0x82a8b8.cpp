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

// Function: FUN_0082a8b8
// Address: 0x82a8b8 - 0x82a958
void FUN_0082a8b8_0x82a8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082a8b8_0x82a8b8");
#endif

    switch (ctx->pc) {
        case 0x82a8c8u: goto label_82a8c8;
        case 0x82a924u: goto label_82a924;
        default: break;
    }

    ctx->pc = 0x82a8b8u;

    // 0x82a8b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x82a8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x82a8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x82a8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x82a8c0: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82A8C0u;
    SET_GPR_U32(ctx, 31, 0x82A8C8u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82A8C0u, 0x82A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A8C8u;
label_82a8c8:
    // 0x82a8c8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x82a8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x82a8cc: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x82a8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x82a8d0: 0x34e7f520  ori         $a3, $a3, 0xF520
    ctx->pc = 0x82a8d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62752);
    // 0x82a8d4: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x82a8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x82a8d8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x82a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a8dc: 0x3508f590  ori         $t0, $t0, 0xF590
    ctx->pc = 0x82a8dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)62864);
    // 0x82a8e0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82a8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x82a8e4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82a8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82a8e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x82a8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x82a8ec: 0x34a5b000  ori         $a1, $a1, 0xB000
    ctx->pc = 0x82a8ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45056);
    // 0x82a8f0: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x82a8f0u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x82a8f4: 0x34c6b400  ori         $a2, $a2, 0xB400
    ctx->pc = 0x82a8f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46080);
    // 0x82a8f8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x82a8f8u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0));
    // 0x82a8fc: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x82a8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x82a900: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x82a900u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 0));
    // 0x82a904: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x82a904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x82a908: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x82a908u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x82a90c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x82a90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x82a910: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x82a910u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x82a914: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82A914u;
    {
        const bool branch_taken_0x82a914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A914u;
        // 0x82a918: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a914) {
            ctx->pc = 0x82A928u;
            goto label_82a928;
        }
    }
    ctx->pc = 0x82A91Cu;
    // 0x82a91c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82A91Cu;
    SET_GPR_U32(ctx, 31, 0x82A924u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82A91Cu, 0x82A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A924u;
label_82a924:
    // 0x82a924: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_82a928:
    // 0x82a928: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a92c: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x82a92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x82a930: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x82a930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x82a934: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x82a934u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x82a938: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a93c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x82a93cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x82a940: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a944: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x82a944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x82a948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x82a948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82a94c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x82a94cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x82a950: 0x3e00008  jr          $ra
    ctx->pc = 0x82A950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A950u;
        // 0x82a954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82A950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82A958u;
}
