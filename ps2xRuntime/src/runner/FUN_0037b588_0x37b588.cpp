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

// Function: FUN_0037b588
// Address: 0x37b588 - 0x37b5fc
void FUN_0037b588_0x37b588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b588_0x37b588");
#endif

    switch (ctx->pc) {
        case 0x37b5f0u: goto label_37b5f0;
        default: break;
    }

    ctx->pc = 0x37b588u;

    // 0x37b588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37b588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37b58c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b590: 0x8cc3013c  lw          $v1, 0x13C($a2)
    ctx->pc = 0x37b590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 316)));
    // 0x37b594: 0x306303ff  andi        $v1, $v1, 0x3FF
    ctx->pc = 0x37b594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1023);
    // 0x37b598: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x37b598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x37b59c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37B59Cu;
    {
        const bool branch_taken_0x37b59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B59Cu;
        // 0x37b5a0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b59c) {
            ctx->pc = 0x37B5ACu;
            goto label_37b5ac;
        }
    }
    ctx->pc = 0x37B5A4u;
    // 0x37b5a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x37B5A4u;
    {
        const bool branch_taken_0x37b5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B5A4u;
        // 0x37b5a8: 0x63400b  movn        $t0, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b5a4) {
            ctx->pc = 0x37B5B0u;
            goto label_37b5b0;
        }
    }
    ctx->pc = 0x37B5ACu;
label_37b5ac:
    // 0x37b5ac: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x37b5acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_37b5b0:
    // 0x37b5b0: 0x8ce2013c  lw          $v0, 0x13C($a3)
    ctx->pc = 0x37b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 316)));
    // 0x37b5b4: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x37b5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x37b5b8: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x37b5b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x37b5bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37B5BCu;
    {
        const bool branch_taken_0x37b5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B5BCu;
        // 0x37b5c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b5bc) {
            ctx->pc = 0x37B5CCu;
            goto label_37b5cc;
        }
    }
    ctx->pc = 0x37B5C4u;
    // 0x37b5c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x37B5C4u;
    {
        const bool branch_taken_0x37b5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B5C4u;
        // 0x37b5c8: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b5c4) {
            ctx->pc = 0x37B5D0u;
            goto label_37b5d0;
        }
    }
    ctx->pc = 0x37B5CCu;
label_37b5cc:
    // 0x37b5cc: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x37b5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_37b5d0:
    // 0x37b5d0: 0x681023  subu        $v0, $v1, $t0
    ctx->pc = 0x37b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x37b5d4: 0x1031823  subu        $v1, $t0, $v1
    ctx->pc = 0x37b5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x37b5d8: 0x45180b  movn        $v1, $v0, $a1
    ctx->pc = 0x37b5d8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x37b5dc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B5DCu;
    {
        const bool branch_taken_0x37b5dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x37B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B5DCu;
        // 0x37b5e0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b5dc) {
            ctx->pc = 0x37B5F0u;
            goto label_37b5f0;
        }
    }
    ctx->pc = 0x37B5E4u;
    // 0x37b5e4: 0x24c40008  addiu       $a0, $a2, 0x8
    ctx->pc = 0x37b5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x37b5e8: 0xc0f6d54  jal         func_3DB550
    ctx->pc = 0x37B5E8u;
    SET_GPR_U32(ctx, 31, 0x37B5F0u);
    ctx->pc = 0x37B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B5E8u;
    // 0x37b5ec: 0x24e50008  addiu       $a1, $a3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x37B5E8u, 0x37B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B5F0u;
label_37b5f0:
    // 0x37b5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x37B5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B5F4u;
        // 0x37b5f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B5FCu;
}
