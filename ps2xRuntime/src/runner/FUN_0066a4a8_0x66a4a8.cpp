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

// Function: FUN_0066a4a8
// Address: 0x66a4a8 - 0x66a508
void FUN_0066a4a8_0x66a4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066a4a8_0x66a4a8");
#endif

    switch (ctx->pc) {
        case 0x66a4c8u: goto label_66a4c8;
        case 0x66a4f4u: goto label_66a4f4;
        default: break;
    }

    ctx->pc = 0x66a4a8u;

    // 0x66a4a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66a4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66a4ac: 0x3c054f50  lui         $a1, 0x4F50
    ctx->pc = 0x66a4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20304 << 16));
    // 0x66a4b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66a4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66a4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a4b8: 0x34a5454e  ori         $a1, $a1, 0x454E
    ctx->pc = 0x66a4b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17742);
    // 0x66a4bc: 0x2787a3d0  addiu       $a3, $gp, -0x5C30
    ctx->pc = 0x66a4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943696));
    // 0x66a4c0: 0xc1fe528  jal         func_7F94A0
    ctx->pc = 0x66A4C0u;
    SET_GPR_U32(ctx, 31, 0x66A4C8u);
    ctx->pc = 0x66A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A4C0u;
    // 0x66a4c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F94A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F94A0u, 0x66A4C0u, 0x66A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A4C8u;
label_66a4c8:
    // 0x66a4c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a4c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a4cc: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x66A4CCu;
    {
        const bool branch_taken_0x66a4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A4CCu;
        // 0x66a4d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a4cc) {
            ctx->pc = 0x66A4FCu;
            goto label_66a4fc;
        }
    }
    ctx->pc = 0x66A4D4u;
    // 0x66a4d4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x66a4d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66a4d8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66A4D8u;
    {
        const bool branch_taken_0x66a4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A4D8u;
        // 0x66a4dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a4d8) {
            ctx->pc = 0x66A500u;
            goto label_66a500;
        }
    }
    ctx->pc = 0x66A4E0u;
    // 0x66a4e0: 0x3c054f50  lui         $a1, 0x4F50
    ctx->pc = 0x66a4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20304 << 16));
    // 0x66a4e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a4e8: 0x2786a3d0  addiu       $a2, $gp, -0x5C30
    ctx->pc = 0x66a4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943696));
    // 0x66a4ec: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x66A4ECu;
    SET_GPR_U32(ctx, 31, 0x66A4F4u);
    ctx->pc = 0x66A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A4ECu;
    // 0x66a4f0: 0x34a5454e  ori         $a1, $a1, 0x454E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17742);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x66A4ECu, 0x66A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A4F4u;
label_66a4f4:
    // 0x66a4f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a4f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a4f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66a4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_66a4fc:
    // 0x66a4fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66a4fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_66a500:
    // 0x66a500: 0x3e00008  jr          $ra
    ctx->pc = 0x66A500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A500u;
        // 0x66a504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66A500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66A508u;
}
