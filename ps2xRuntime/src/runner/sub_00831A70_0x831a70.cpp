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

// Function: sub_00831A70
// Address: 0x831a70 - 0x831b20
void sub_00831A70_0x831a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00831A70_0x831a70");
#endif

    switch (ctx->pc) {
        case 0x831abcu: goto label_831abc;
        case 0x831ac4u: goto label_831ac4;
        case 0x831ad0u: goto label_831ad0;
        case 0x831ae4u: goto label_831ae4;
        case 0x831af4u: goto label_831af4;
        default: break;
    }

    ctx->pc = 0x831a70u;

    // 0x831a70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x831a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x831a74: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x831a74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831a78: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x831a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x831a7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x831a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x831a80: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x831a80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x831a84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x831a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x831a88: 0x8e241620  lw          $a0, 0x1620($s1)
    ctx->pc = 0x831a88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891620u));
    // 0x831a8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x831a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831a90: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x831A90u;
    {
        const bool branch_taken_0x831a90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x831A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831A90u;
        // 0x831a94: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831a90) {
            ctx->pc = 0x831AFCu;
            goto label_831afc;
        }
    }
    ctx->pc = 0x831A98u;
    // 0x831a98: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x831A98u;
    {
        const bool branch_taken_0x831a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x831a98) {
            ctx->pc = 0x831AB4u;
            goto label_831ab4;
        }
    }
    ctx->pc = 0x831AA0u;
    // 0x831aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x831aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831aa4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x831AA4u;
    {
        const bool branch_taken_0x831aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x831AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831AA4u;
        // 0x831aa8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831aa4) {
            ctx->pc = 0x831AD8u;
            goto label_831ad8;
        }
    }
    ctx->pc = 0x831AACu;
    // 0x831aac: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x831AACu;
    {
        const bool branch_taken_0x831aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831AACu;
        // 0x831ab0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831aac) {
            ctx->pc = 0x831B00u;
            goto label_831b00;
        }
    }
    ctx->pc = 0x831AB4u;
label_831ab4:
    // 0x831ab4: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x831AB4u;
    SET_GPR_U32(ctx, 31, 0x831ABCu);
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x831AB4u, 0x831ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831ABCu;
label_831abc:
    // 0x831abc: 0xc20c6c8  jal         func_831B20
    ctx->pc = 0x831ABCu;
    SET_GPR_U32(ctx, 31, 0x831AC4u);
    ctx->pc = 0x831B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831B20u, 0x831ABCu, 0x831AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831AC4u;
label_831ac4:
    // 0x831ac4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x831ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x831ac8: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x831AC8u;
    SET_GPR_U32(ctx, 31, 0x831AD0u);
    ctx->pc = 0x831ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831AC8u;
    // 0x831acc: 0x8e241620  lw          $a0, 0x1620($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x831AC8u, 0x831AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831AD0u;
label_831ad0:
    // 0x831ad0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x831AD0u;
    {
        const bool branch_taken_0x831ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831AD0u;
        // 0x831ad4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831ad0) {
            ctx->pc = 0x831AFCu;
            goto label_831afc;
        }
    }
    ctx->pc = 0x831AD8u;
label_831ad8:
    // 0x831ad8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x831ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x831adc: 0xc208814  jal         func_822050
    ctx->pc = 0x831ADCu;
    SET_GPR_U32(ctx, 31, 0x831AE4u);
    ctx->pc = 0x831AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831ADCu;
    // 0x831ae0: 0x24841360  addiu       $a0, $a0, 0x1360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822050u, 0x831ADCu, 0x831AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831AE4u;
label_831ae4:
    // 0x831ae4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x831AE4u;
    {
        const bool branch_taken_0x831ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x831ae4) {
            ctx->pc = 0x831AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831AE4u;
            // 0x831ae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831AFCu;
            goto label_831afc;
        }
    }
    ctx->pc = 0x831AECu;
    // 0x831aec: 0xc20c6c8  jal         func_831B20
    ctx->pc = 0x831AECu;
    SET_GPR_U32(ctx, 31, 0x831AF4u);
    ctx->pc = 0x831B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831B20u, 0x831AECu, 0x831AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831AF4u;
label_831af4:
    // 0x831af4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x831af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x831af8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x831af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831afc:
    // 0x831afc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x831afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_831b00:
    // 0x831b00: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x831b00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x831b04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x831b04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x831b08: 0x3e00008  jr          $ra
    ctx->pc = 0x831B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831B08u;
        // 0x831b0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831B10u;
    // 0x831b10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x831b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x831b14: 0x8207df4  j           func_81F7D0
    ctx->pc = 0x831B14u;
    ctx->pc = 0x831B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831B14u;
    // 0x831b18: 0x8c441620  lw          $a0, 0x1620($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    iSignalSema_0x81f7d0(rdram, ctx, runtime); return;
    ctx->pc = 0x831B1Cu;
    // 0x831b1c: 0x0  nop
    ctx->pc = 0x831b1cu;
    // NOP
}
