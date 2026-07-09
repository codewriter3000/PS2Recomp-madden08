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

// Function: sub_006C58B0
// Address: 0x6c58b0 - 0x6c5938
void sub_006C58B0_0x6c58b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C58B0_0x6c58b0");
#endif

    switch (ctx->pc) {
        case 0x6c5920u: goto label_6c5920;
        default: break;
    }

    ctx->pc = 0x6c58b0u;

    // 0x6c58b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c58b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c58b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c58b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c58b8: 0x8f83bc44  lw          $v1, -0x43BC($gp)
    ctx->pc = 0x6c58b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c58bc: 0x2442c988  addiu       $v0, $v0, -0x3678
    ctx->pc = 0x6c58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953352));
    // 0x6c58c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c58c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c58c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6c58c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6c58c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c58c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c58cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6c58ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6c58d0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6c58d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c58d4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C58D4u;
    {
        const bool branch_taken_0x6c58d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C58D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C58D4u;
        // 0x6c58d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c58d4) {
            ctx->pc = 0x6C58F0u;
            goto label_6c58f0;
        }
    }
    ctx->pc = 0x6C58DCu;
    // 0x6c58dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c58dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c58e0: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C58E0u;
    {
        const bool branch_taken_0x6c58e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C58E0u;
        // 0x6c58e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c58e0) {
            ctx->pc = 0x6C5908u;
            goto label_6c5908;
        }
    }
    ctx->pc = 0x6C58E8u;
    // 0x6c58e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C58E8u;
    {
        const bool branch_taken_0x6c58e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C58E8u;
        // 0x6c58ec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c58e8) {
            ctx->pc = 0x6C592Cu;
            goto label_6c592c;
        }
    }
    ctx->pc = 0x6C58F0u;
label_6c58f0:
    // 0x6c58f0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x6c58f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c58f4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6C58F4u;
    {
        const bool branch_taken_0x6c58f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C58F4u;
        // 0x6c58f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c58f4) {
            ctx->pc = 0x6C5928u;
            goto label_6c5928;
        }
    }
    ctx->pc = 0x6C58FCu;
    // 0x6c58fc: 0xa785bc52  sh          $a1, -0x43AE($gp)
    ctx->pc = 0x6c58fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949970), (uint16_t)GPR_U32(ctx, 5));
    // 0x6c5900: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C5900u;
    {
        const bool branch_taken_0x6c5900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5900u;
        // 0x6c5904: 0x9383bc58  lbu         $v1, -0x43A8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5900) {
            ctx->pc = 0x6C5928u;
            goto label_6c5928;
        }
    }
    ctx->pc = 0x6C5908u;
label_6c5908:
    // 0x6c5908: 0x9782bc4e  lhu         $v0, -0x43B2($gp)
    ctx->pc = 0x6c5908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949966)));
    // 0x6c590c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6c590cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c5910: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C5910u;
    {
        const bool branch_taken_0x6c5910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5910u;
        // 0x6c5914: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5910) {
            ctx->pc = 0x6C592Cu;
            goto label_6c592c;
        }
    }
    ctx->pc = 0x6C5918u;
    // 0x6c5918: 0xc1b164e  jal         func_6C5938
    ctx->pc = 0x6C5918u;
    SET_GPR_U32(ctx, 31, 0x6C5920u);
    ctx->pc = 0x6C591Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5918u;
    // 0x6c591c: 0xa785bc50  sh          $a1, -0x43B0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949968), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5938u, 0x6C5918u, 0x6C5920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5920u;
label_6c5920:
    // 0x6c5920: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c5920u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c5928:
    // 0x6c5928: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c5928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6c592c:
    // 0x6c592c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C592Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C592Cu;
        // 0x6c5930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C592Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5934u;
    // 0x6c5934: 0x0  nop
    ctx->pc = 0x6c5934u;
    // NOP
}
