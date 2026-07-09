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

// Function: sub_004508F8
// Address: 0x4508f8 - 0x450a00
void sub_004508F8_0x4508f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004508F8_0x4508f8");
#endif

    switch (ctx->pc) {
        case 0x45091cu: goto label_45091c;
        case 0x450930u: goto label_450930;
        case 0x450944u: goto label_450944;
        case 0x450988u: goto label_450988;
        case 0x450998u: goto label_450998;
        case 0x4509b0u: goto label_4509b0;
        default: break;
    }

    ctx->pc = 0x4508f8u;

    // 0x4508f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4508f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4508fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4508fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x450900: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x450904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x450904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450908: 0x24504790  addiu       $s0, $v0, 0x4790
    ctx->pc = 0x450908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18320));
    // 0x45090c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45090cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x450910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x450910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450914: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x450914u;
    SET_GPR_U32(ctx, 31, 0x45091Cu);
    ctx->pc = 0x450918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450914u;
    // 0x450918: 0x240600b0  addiu       $a2, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x450914u, 0x45091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45091Cu;
label_45091c:
    // 0x45091c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x45091cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x450920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x450920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450924: 0x24844840  addiu       $a0, $a0, 0x4840
    ctx->pc = 0x450924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18496));
    // 0x450928: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x450928u;
    SET_GPR_U32(ctx, 31, 0x450930u);
    ctx->pc = 0x45092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450928u;
    // 0x45092c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x450928u, 0x450930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450930u;
label_450930:
    // 0x450930: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x450930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x450934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x450934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450938: 0x24844860  addiu       $a0, $a0, 0x4860
    ctx->pc = 0x450938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18528));
    // 0x45093c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x45093Cu;
    SET_GPR_U32(ctx, 31, 0x450944u);
    ctx->pc = 0x450940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45093Cu;
    // 0x450940: 0x240603a8  addiu       $a2, $zero, 0x3A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x45093Cu, 0x450944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450944u;
label_450944:
    // 0x450944: 0xa3801478  sb          $zero, 0x1478($gp)
    ctx->pc = 0x450944u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 5240), (uint8_t)GPR_U32(ctx, 0));
    // 0x450948: 0xa3801479  sb          $zero, 0x1479($gp)
    ctx->pc = 0x450948u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 5241), (uint8_t)GPR_U32(ctx, 0));
    // 0x45094c: 0x8f821438  lw          $v0, 0x1438($gp)
    ctx->pc = 0x45094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    // 0x450950: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x450950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x450954: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x450954u;
    {
        const bool branch_taken_0x450954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x450958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450954u;
        // 0x450958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450954) {
            ctx->pc = 0x450968u;
            goto label_450968;
        }
    }
    ctx->pc = 0x45095Cu;
    // 0x45095c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x45095cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x450960: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x450960u;
    {
        const bool branch_taken_0x450960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x450964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450960u;
        // 0x450964: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450960) {
            ctx->pc = 0x450970u;
            goto label_450970;
        }
    }
    ctx->pc = 0x450968u;
label_450968:
    // 0x450968: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x450968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x45096c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x45096cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_450970:
    // 0x450970: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x450970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x450974: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x450974u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450978: 0x24484790  addiu       $t0, $v0, 0x4790
    ctx->pc = 0x450978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 18320));
    // 0x45097c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x45097cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x450980: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x450980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x450984: 0x0  nop
    ctx->pc = 0x450984u;
    // NOP
label_450988:
    // 0x450988: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x450988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x45098c: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x45098cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x450990: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x450990u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450994: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x450994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_450998:
    // 0x450998: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x450998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x45099c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x45099cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4509a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4509a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4509a4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x4509a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x4509a8: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x4509a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x4509ac: 0x0  nop
    ctx->pc = 0x4509acu;
    // NOP
label_4509b0:
    // 0x4509b0: 0xa4470000  sh          $a3, 0x0($v0)
    ctx->pc = 0x4509b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x4509b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4509b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4509b8: 0x0  nop
    ctx->pc = 0x4509b8u;
    // NOP
    // 0x4509bc: 0x0  nop
    ctx->pc = 0x4509bcu;
    // NOP
    // 0x4509c0: 0x0  nop
    ctx->pc = 0x4509c0u;
    // NOP
    // 0x4509c4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4509C4u;
    {
        const bool branch_taken_0x4509c4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4509C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4509C4u;
        // 0x4509c8: 0x2442ffb0  addiu       $v0, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4509c4) {
            ctx->pc = 0x4509B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4509b0;
        }
    }
    ctx->pc = 0x4509CCu;
    // 0x4509cc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4509ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4509d0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x4509d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4509d4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4509D4u;
    {
        const bool branch_taken_0x4509d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4509D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4509D4u;
        // 0x4509d8: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4509d4) {
            ctx->pc = 0x450998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_450998;
        }
    }
    ctx->pc = 0x4509DCu;
    // 0x4509dc: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x4509dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4509e0: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x4509e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x4509e4: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x4509E4u;
    {
        const bool branch_taken_0x4509e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4509e4) {
            ctx->pc = 0x4509E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4509E4u;
            // 0x4509e8: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x450988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_450988;
        }
    }
    ctx->pc = 0x4509ECu;
    // 0x4509ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4509ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4509f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4509f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4509f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4509F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4509F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4509F4u;
        // 0x4509f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4509F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4509FCu;
    // 0x4509fc: 0x0  nop
    ctx->pc = 0x4509fcu;
    // NOP
}
