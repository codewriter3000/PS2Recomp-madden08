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

// Function: sub_002367A0
// Address: 0x2367a0 - 0x236808
void sub_002367A0_0x2367a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002367A0_0x2367a0");
#endif

    switch (ctx->pc) {
        case 0x2367c0u: goto label_2367c0;
        case 0x2367dcu: goto label_2367dc;
        case 0x2367f0u: goto label_2367f0;
        default: break;
    }

    ctx->pc = 0x2367a0u;

    // 0x2367a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2367a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2367a4: 0x52600  sll         $a0, $a1, 24
    ctx->pc = 0x2367a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x2367a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2367a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2367ac: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2367acu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2367b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2367b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2367b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2367b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2367b8: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2367B8u;
    SET_GPR_U32(ctx, 31, 0x2367C0u);
    ctx->pc = 0x2367BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367B8u;
    // 0x2367bc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2367B8u, 0x2367C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367C0u;
label_2367c0:
    // 0x2367c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2367c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2367c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2367c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2367c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2367c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2367cc: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2367CCu;
    {
        const bool branch_taken_0x2367cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2367cc) {
            ctx->pc = 0x2367D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2367CCu;
            // 0x2367d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2367F4u;
            goto label_2367f4;
        }
    }
    ctx->pc = 0x2367D4u;
    // 0x2367d4: 0xc11c366  jal         func_470D98
    ctx->pc = 0x2367D4u;
    SET_GPR_U32(ctx, 31, 0x2367DCu);
    ctx->pc = 0x2367D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367D4u;
    // 0x2367d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x2367D4u, 0x2367DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367DCu;
label_2367dc:
    // 0x2367dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2367dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2367e0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2367E0u;
    {
        const bool branch_taken_0x2367e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2367E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367E0u;
        // 0x2367e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2367e0) {
            ctx->pc = 0x2367F0u;
            goto label_2367f0;
        }
    }
    ctx->pc = 0x2367E8u;
    // 0x2367e8: 0xc11be80  jal         func_46FA00
    ctx->pc = 0x2367E8u;
    SET_GPR_U32(ctx, 31, 0x2367F0u);
    ctx->pc = 0x2367ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367E8u;
    // 0x2367ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FA00u, 0x2367E8u, 0x2367F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367F0u;
label_2367f0:
    // 0x2367f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2367f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2367f4:
    // 0x2367f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2367f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2367f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2367f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2367fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2367FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367FCu;
        // 0x236800: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2367FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236804u;
    // 0x236804: 0x0  nop
    ctx->pc = 0x236804u;
    // NOP
}
