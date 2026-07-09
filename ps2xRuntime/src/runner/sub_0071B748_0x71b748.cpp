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

// Function: sub_0071B748
// Address: 0x71b748 - 0x71b818
void sub_0071B748_0x71b748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071B748_0x71b748");
#endif

    switch (ctx->pc) {
        case 0x71b7fcu: goto label_71b7fc;
        default: break;
    }

    ctx->pc = 0x71b748u;

    // 0x71b748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x71b748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71b74c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x71b74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x71b750: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71b750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x71b754: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x71b754u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x71b758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71b758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71b75c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x71B75Cu;
    {
        const bool branch_taken_0x71b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B75Cu;
        // 0x71b760: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b75c) {
            ctx->pc = 0x71B7E4u;
            goto label_71b7e4;
        }
    }
    ctx->pc = 0x71B764u;
    // 0x71b764: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71b764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71b768: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x71b76c: 0x24426b80  addiu       $v0, $v0, 0x6B80
    ctx->pc = 0x71b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27520));
    // 0x71b770: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71b774: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71b774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x71b778: 0x800008  jr          $a0
    ctx->pc = 0x71B778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71B780u: goto label_71b780;
            case 0x71B794u: goto label_71b794;
            case 0x71B7A8u: goto label_71b7a8;
            case 0x71B7BCu: goto label_71b7bc;
            case 0x71B7D0u: goto label_71b7d0;
            case 0x71B7E4u: goto label_71b7e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B778u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71B780u;
label_71b780:
    // 0x71b780: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x71b780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b784: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x71b784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x71b788: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x71b788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x71b78c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x71B78Cu;
    {
        const bool branch_taken_0x71b78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B78Cu;
        // 0x71b790: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b78c) {
            ctx->pc = 0x71B7F4u;
            goto label_71b7f4;
        }
    }
    ctx->pc = 0x71B794u;
label_71b794:
    // 0x71b794: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x71b794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b798: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x71b798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x71b79c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x71b79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x71b7a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x71B7A0u;
    {
        const bool branch_taken_0x71b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B7A0u;
        // 0x71b7a4: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b7a0) {
            ctx->pc = 0x71B7F4u;
            goto label_71b7f4;
        }
    }
    ctx->pc = 0x71B7A8u;
label_71b7a8:
    // 0x71b7a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x71b7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b7ac: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x71b7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x71b7b0: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x71b7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x71b7b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x71B7B4u;
    {
        const bool branch_taken_0x71b7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B7B4u;
        // 0x71b7b8: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b7b4) {
            ctx->pc = 0x71B7F4u;
            goto label_71b7f4;
        }
    }
    ctx->pc = 0x71B7BCu;
label_71b7bc:
    // 0x71b7bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x71b7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b7c0: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x71b7c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x71b7c4: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x71b7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x71b7c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x71B7C8u;
    {
        const bool branch_taken_0x71b7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B7C8u;
        // 0x71b7cc: 0x3c070001  lui         $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b7c8) {
            ctx->pc = 0x71B7F4u;
            goto label_71b7f4;
        }
    }
    ctx->pc = 0x71B7D0u;
label_71b7d0:
    // 0x71b7d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x71b7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b7d4: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x71b7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x71b7d8: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x71b7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x71b7dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x71B7DCu;
    {
        const bool branch_taken_0x71b7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B7DCu;
        // 0x71b7e0: 0x3c070008  lui         $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b7dc) {
            ctx->pc = 0x71B7F4u;
            goto label_71b7f4;
        }
    }
    ctx->pc = 0x71B7E4u;
label_71b7e4:
    // 0x71b7e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x71b7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b7e8: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x71b7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x71b7ec: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x71b7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x71b7f0: 0x24070400  addiu       $a3, $zero, 0x400
    ctx->pc = 0x71b7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_71b7f4:
    // 0x71b7f4: 0xc1c6db4  jal         func_71B6D0
    ctx->pc = 0x71B7F4u;
    SET_GPR_U32(ctx, 31, 0x71B7FCu);
    ctx->pc = 0x71B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71B6D0u, 0x71B7F4u, 0x71B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B7FCu;
label_71b7fc:
    // 0x71b7fc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x71b7fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x71b800: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x71b800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71b804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71b804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71b808: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x71b808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71b80c: 0x3e00008  jr          $ra
    ctx->pc = 0x71B80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B80Cu;
        // 0x71b810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71B814u;
    // 0x71b814: 0x0  nop
    ctx->pc = 0x71b814u;
    // NOP
}
