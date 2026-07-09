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

// Function: sub_0046F4A8
// Address: 0x46f4a8 - 0x46f568
void sub_0046F4A8_0x46f4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046F4A8_0x46f4a8");
#endif

    switch (ctx->pc) {
        case 0x46f4bcu: goto label_46f4bc;
        case 0x46f4ccu: goto label_46f4cc;
        case 0x46f4dcu: goto label_46f4dc;
        case 0x46f4e4u: goto label_46f4e4;
        case 0x46f4f8u: goto label_46f4f8;
        case 0x46f55cu: goto label_46f55c;
        default: break;
    }

    ctx->pc = 0x46f4a8u;

    // 0x46f4a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46f4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46f4ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46f4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46f4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f4b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x46F4B4u;
    SET_GPR_U32(ctx, 31, 0x46F4BCu);
    ctx->pc = 0x46F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F4B4u;
    // 0x46f4b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x46F4B4u, 0x46F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F4BCu;
label_46f4bc:
    // 0x46f4bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46f4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f4c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46f4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f4c4: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x46F4C4u;
    SET_GPR_U32(ctx, 31, 0x46F4CCu);
    ctx->pc = 0x46F4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F4C4u;
    // 0x46f4c8: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x46F4C4u, 0x46F4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F4CCu;
label_46f4cc:
    // 0x46f4cc: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x46F4CCu;
    {
        const bool branch_taken_0x46f4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f4cc) {
            ctx->pc = 0x46F4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46F4CCu;
            // 0x46f4d0: 0xa2000148  sb          $zero, 0x148($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46F524u;
            goto label_46f524;
        }
    }
    ctx->pc = 0x46F4D4u;
    // 0x46f4d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x46F4D4u;
    SET_GPR_U32(ctx, 31, 0x46F4DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x46F4D4u, 0x46F4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F4DCu;
label_46f4dc:
    // 0x46f4dc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x46F4DCu;
    SET_GPR_U32(ctx, 31, 0x46F4E4u);
    ctx->pc = 0x46F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F4DCu;
    // 0x46f4e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x46F4DCu, 0x46F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F4E4u;
label_46f4e4:
    // 0x46f4e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x46f4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x46f4e8: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x46F4E8u;
    {
        const bool branch_taken_0x46f4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x46F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F4E8u;
        // 0x46f4ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f4e8) {
            ctx->pc = 0x46F518u;
            goto label_46f518;
        }
    }
    ctx->pc = 0x46F4F0u;
    // 0x46f4f0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x46F4F0u;
    SET_GPR_U32(ctx, 31, 0x46F4F8u);
    ctx->pc = 0x46F4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F4F0u;
    // 0x46f4f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x46F4F0u, 0x46F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F4F8u;
label_46f4f8:
    // 0x46f4f8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x46f4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x46f4fc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46f4fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46f500: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46f500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46f504: 0x0  nop
    ctx->pc = 0x46f504u;
    // NOP
    // 0x46f508: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x46f508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46f50c: 0x0  nop
    ctx->pc = 0x46f50cu;
    // NOP
    // 0x46f510: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x46F510u;
    {
        const bool branch_taken_0x46f510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x46F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F510u;
        // 0x46f514: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f510) {
            ctx->pc = 0x46F520u;
            goto label_46f520;
        }
    }
    ctx->pc = 0x46F518u;
label_46f518:
    // 0x46f518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46F518u;
    {
        const bool branch_taken_0x46f518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F518u;
        // 0x46f51c: 0xa2020148  sb          $v0, 0x148($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f518) {
            ctx->pc = 0x46F524u;
            goto label_46f524;
        }
    }
    ctx->pc = 0x46F520u;
label_46f520:
    // 0x46f520: 0xa2000148  sb          $zero, 0x148($s0)
    ctx->pc = 0x46f520u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 0));
label_46f524:
    // 0x46f524: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46f524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f52c: 0x3e00008  jr          $ra
    ctx->pc = 0x46F52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F52Cu;
        // 0x46f530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F534u;
    // 0x46f534: 0x0  nop
    ctx->pc = 0x46f534u;
    // NOP
    // 0x46f538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46f538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46f53c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46f540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f544: 0x244253a8  addiu       $v0, $v0, 0x53A8
    ctx->pc = 0x46f544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21416));
    // 0x46f548: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x46f548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x46f54c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46F54Cu;
    {
        const bool branch_taken_0x46f54c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F54Cu;
        // 0x46f550: 0xac82014c  sw          $v0, 0x14C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f54c) {
            ctx->pc = 0x46F55Cu;
            goto label_46f55c;
        }
    }
    ctx->pc = 0x46F554u;
    // 0x46f554: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46F554u;
    SET_GPR_U32(ctx, 31, 0x46F55Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46F554u, 0x46F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F55Cu;
label_46f55c:
    // 0x46f55c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f560: 0x3e00008  jr          $ra
    ctx->pc = 0x46F560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F560u;
        // 0x46f564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F568u;
}
