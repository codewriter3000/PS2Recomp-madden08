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

// Function: FUN_00400290
// Address: 0x400290 - 0x400318
void FUN_00400290_0x400290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00400290_0x400290");
#endif

    switch (ctx->pc) {
        case 0x4002c4u: goto label_4002c4;
        case 0x4002d0u: goto label_4002d0;
        case 0x4002ecu: goto label_4002ec;
        case 0x400304u: goto label_400304;
        default: break;
    }

    ctx->pc = 0x400290u;

    // 0x400290: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x400290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x400294: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x400294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400298: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x400298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x40029c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x40029cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4002a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4002a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4002a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4002a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4002a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4002a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4002ac: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4002acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4002b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4002b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4002b4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4002b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4002b8: 0x24c62a78  addiu       $a2, $a2, 0x2A78
    ctx->pc = 0x4002b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10872));
    // 0x4002bc: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x4002BCu;
    SET_GPR_U32(ctx, 31, 0x4002C4u);
    ctx->pc = 0x4002C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4002BCu;
    // 0x4002c0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x4002BCu, 0x4002C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4002C4u;
label_4002c4:
    // 0x4002c4: 0x26040314  addiu       $a0, $s0, 0x314
    ctx->pc = 0x4002c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 788));
    // 0x4002c8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4002C8u;
    SET_GPR_U32(ctx, 31, 0x4002D0u);
    ctx->pc = 0x4002CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4002C8u;
    // 0x4002cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4002C8u, 0x4002D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4002D0u;
label_4002d0:
    // 0x4002d0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4002d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4002d4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4002d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4002d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4002d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4002dc: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x4002dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x4002e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4002e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4002e4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4002E4u;
    SET_GPR_U32(ctx, 31, 0x4002ECu);
    ctx->pc = 0x4002E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4002E4u;
    // 0x4002e8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4002E4u, 0x4002ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4002ECu;
label_4002ec:
    // 0x4002ec: 0x83a30020  lb          $v1, 0x20($sp)
    ctx->pc = 0x4002ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4002f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4002F0u;
    {
        const bool branch_taken_0x4002f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4002F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4002F0u;
        // 0x4002f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4002f0) {
            ctx->pc = 0x400304u;
            goto label_400304;
        }
    }
    ctx->pc = 0x4002F8u;
    // 0x4002f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4002f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4002fc: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x4002FCu;
    SET_GPR_U32(ctx, 31, 0x400304u);
    ctx->pc = 0x400300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4002FCu;
    // 0x400300: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x4002FCu, 0x400304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400304u;
label_400304:
    // 0x400304: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x400304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x400308: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x400308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40030c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x40030cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x400310: 0x3e00008  jr          $ra
    ctx->pc = 0x400310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400310u;
        // 0x400314: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x400310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400318u;
}
