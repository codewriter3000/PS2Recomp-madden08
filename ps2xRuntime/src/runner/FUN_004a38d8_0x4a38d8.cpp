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

// Function: FUN_004a38d8
// Address: 0x4a38d8 - 0x4a3a50
void FUN_004a38d8_0x4a38d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a38d8_0x4a38d8");
#endif

    switch (ctx->pc) {
        case 0x4a3904u: goto label_4a3904;
        case 0x4a3918u: goto label_4a3918;
        case 0x4a3964u: goto label_4a3964;
        case 0x4a396cu: goto label_4a396c;
        case 0x4a397cu: goto label_4a397c;
        case 0x4a3984u: goto label_4a3984;
        case 0x4a39a8u: goto label_4a39a8;
        case 0x4a39b0u: goto label_4a39b0;
        case 0x4a39e8u: goto label_4a39e8;
        case 0x4a39f0u: goto label_4a39f0;
        case 0x4a3a1cu: goto label_4a3a1c;
        default: break;
    }

    ctx->pc = 0x4a38d8u;

    // 0x4a38d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a38d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a38dc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a38dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a38e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a38e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a38e4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a38e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a38e8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a38e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a38ec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a38ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a38f0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a38f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a38f4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a38f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a38f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a38f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a38fc: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A38FCu;
    SET_GPR_U32(ctx, 31, 0x4A3904u);
    ctx->pc = 0x4A3900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A38FCu;
    // 0x4a3900: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A38FCu, 0x4A3904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3904u;
label_4a3904:
    // 0x4a3904: 0x8c55006c  lw          $s5, 0x6C($v0)
    ctx->pc = 0x4a3904u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x4a3908: 0x12a00048  beqz        $s5, . + 4 + (0x48 << 2)
    ctx->pc = 0x4A3908u;
    {
        const bool branch_taken_0x4a3908 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3908u;
        // 0x4a390c: 0x2451006c  addiu       $s1, $v0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3908) {
            ctx->pc = 0x4A3A2Cu;
            goto label_4a3a2c;
        }
    }
    ctx->pc = 0x4A3910u;
    // 0x4a3910: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x4a3910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x4a3914: 0x0  nop
    ctx->pc = 0x4a3914u;
    // NOP
label_4a3918:
    // 0x4a3918: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x4a3918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a391c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x4a391cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4a3920: 0x8c720020  lw          $s2, 0x20($v1)
    ctx->pc = 0x4a3920u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x4a3924: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x4a3924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4a3928: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4A3928u;
    {
        const bool branch_taken_0x4a3928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3928u;
        // 0x4a392c: 0x2414000a  addiu       $s4, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3928) {
            ctx->pc = 0x4A39C4u;
            goto label_4a39c4;
        }
    }
    ctx->pc = 0x4A3930u;
    // 0x4a3930: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a3930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a3934: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4a3934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4a3938: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x4a3938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x4a393c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a393cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a3940: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a3940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a3944: 0x800008  jr          $a0
    ctx->pc = 0x4A3944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A394Cu: goto label_4a394c;
            case 0x4A3974u: goto label_4a3974;
            case 0x4A398Cu: goto label_4a398c;
            case 0x4A39B8u: goto label_4a39b8;
            case 0x4A39C0u: goto label_4a39c0;
            case 0x4A39C4u: goto label_4a39c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A3944u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A394Cu;
label_4a394c:
    // 0x4a394c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x4a394cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4a3950: 0x8c440058  lw          $a0, 0x58($v0)
    ctx->pc = 0x4a3950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x4a3954: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A3954u;
    {
        const bool branch_taken_0x4a3954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3954) {
            ctx->pc = 0x4A3964u;
            goto label_4a3964;
        }
    }
    ctx->pc = 0x4A395Cu;
    // 0x4a395c: 0xc15f4fa  jal         func_57D3E8
    ctx->pc = 0x4A395Cu;
    SET_GPR_U32(ctx, 31, 0x4A3964u);
    ctx->pc = 0x57D3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D3E8u, 0x4A395Cu, 0x4A3964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3964u;
label_4a3964:
    // 0x4a3964: 0xc15f4ae  jal         func_57D2B8
    ctx->pc = 0x4A3964u;
    SET_GPR_U32(ctx, 31, 0x4A396Cu);
    ctx->pc = 0x4A3968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3964u;
    // 0x4a3968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D2B8u, 0x4A3964u, 0x4A396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A396Cu;
label_4a396c:
    // 0x4a396c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4A396Cu;
    {
        const bool branch_taken_0x4a396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A396Cu;
        // 0x4a3970: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a396c) {
            ctx->pc = 0x4A39C8u;
            goto label_4a39c8;
        }
    }
    ctx->pc = 0x4A3974u;
label_4a3974:
    // 0x4a3974: 0xc15f64a  jal         func_57D928
    ctx->pc = 0x4A3974u;
    SET_GPR_U32(ctx, 31, 0x4A397Cu);
    ctx->pc = 0x4A3978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3974u;
    // 0x4a3978: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D928u, 0x4A3974u, 0x4A397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A397Cu;
label_4a397c:
    // 0x4a397c: 0xc15f4ae  jal         func_57D2B8
    ctx->pc = 0x4A397Cu;
    SET_GPR_U32(ctx, 31, 0x4A3984u);
    ctx->pc = 0x4A3980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A397Cu;
    // 0x4a3980: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D2B8u, 0x4A397Cu, 0x4A3984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3984u;
label_4a3984:
    // 0x4a3984: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A3984u;
    {
        const bool branch_taken_0x4a3984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3984u;
        // 0x4a3988: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3984) {
            ctx->pc = 0x4A39C8u;
            goto label_4a39c8;
        }
    }
    ctx->pc = 0x4A398Cu;
label_4a398c:
    // 0x4a398c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x4a398cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4a3990: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x4a3990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x4a3994: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A3994u;
    {
        const bool branch_taken_0x4a3994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3994u;
        // 0x4a3998: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3994) {
            ctx->pc = 0x4A39A8u;
            goto label_4a39a8;
        }
    }
    ctx->pc = 0x4A399Cu;
    // 0x4a399c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a399cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a39a0: 0xc1654aa  jal         func_5952A8
    ctx->pc = 0x4A39A0u;
    SET_GPR_U32(ctx, 31, 0x4A39A8u);
    ctx->pc = 0x4A39A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A39A0u;
    // 0x4a39a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5952A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5952A8u, 0x4A39A0u, 0x4A39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A39A8u;
label_4a39a8:
    // 0x4a39a8: 0xc1655f8  jal         func_5957E0
    ctx->pc = 0x4A39A8u;
    SET_GPR_U32(ctx, 31, 0x4A39B0u);
    ctx->pc = 0x4A39ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A39A8u;
    // 0x4a39ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5957E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5957E0u, 0x4A39A8u, 0x4A39B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A39B0u;
label_4a39b0:
    // 0x4a39b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A39B0u;
    {
        const bool branch_taken_0x4a39b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A39B0u;
        // 0x4a39b4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a39b0) {
            ctx->pc = 0x4A39C8u;
            goto label_4a39c8;
        }
    }
    ctx->pc = 0x4A39B8u;
label_4a39b8:
    // 0x4a39b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A39B8u;
    {
        const bool branch_taken_0x4a39b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A39B8u;
        // 0x4a39bc: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a39b8) {
            ctx->pc = 0x4A39C4u;
            goto label_4a39c4;
        }
    }
    ctx->pc = 0x4A39C0u;
label_4a39c0:
    // 0x4a39c0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4a39c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a39c4:
    // 0x4a39c4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4a39c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4a39c8:
    // 0x4a39c8: 0x12820014  beq         $s4, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A39C8u;
    {
        const bool branch_taken_0x4a39c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A39C8u;
        // 0x4a39cc: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a39c8) {
            ctx->pc = 0x4A3A1Cu;
            goto label_4a3a1c;
        }
    }
    ctx->pc = 0x4A39D0u;
    // 0x4a39d0: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x4a39d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x4a39d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A39D4u;
    {
        const bool branch_taken_0x4a39d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A39D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A39D4u;
        // 0x4a39d8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a39d4) {
            ctx->pc = 0x4A39E8u;
            goto label_4a39e8;
        }
    }
    ctx->pc = 0x4A39DCu;
    // 0x4a39dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4a39dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a39e0: 0xc1654aa  jal         func_5952A8
    ctx->pc = 0x4A39E0u;
    SET_GPR_U32(ctx, 31, 0x4A39E8u);
    ctx->pc = 0x4A39E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A39E0u;
    // 0x4a39e4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5952A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5952A8u, 0x4A39E0u, 0x4A39E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A39E8u;
label_4a39e8:
    // 0x4a39e8: 0xc165628  jal         func_5958A0
    ctx->pc = 0x4A39E8u;
    SET_GPR_U32(ctx, 31, 0x4A39F0u);
    ctx->pc = 0x4A39ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A39E8u;
    // 0x4a39ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5958A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5958A0u, 0x4A39E8u, 0x4A39F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A39F0u;
label_4a39f0:
    // 0x4a39f0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A39F0u;
    {
        const bool branch_taken_0x4a39f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a39f0) {
            ctx->pc = 0x4A39F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A39F0u;
            // 0x4a39f4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A3A20u;
            goto label_4a3a20;
        }
    }
    ctx->pc = 0x4A39F8u;
    // 0x4a39f8: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x4a39f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4a39fc: 0x2623003c  addiu       $v1, $s1, 0x3C
    ctx->pc = 0x4a39fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x4a3a00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4a3a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a3a04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a3a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a3a08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4a3a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a3a0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A3A0Cu;
    {
        const bool branch_taken_0x4a3a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3A0Cu;
        // 0x4a3a10: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3a0c) {
            ctx->pc = 0x4A3A1Cu;
            goto label_4a3a1c;
        }
    }
    ctx->pc = 0x4A3A14u;
    // 0x4a3a14: 0xc1655f8  jal         func_5957E0
    ctx->pc = 0x4A3A14u;
    SET_GPR_U32(ctx, 31, 0x4A3A1Cu);
    ctx->pc = 0x4A3A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3A14u;
    // 0x4a3a18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5957E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5957E0u, 0x4A3A14u, 0x4A3A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3A1Cu;
label_4a3a1c:
    // 0x4a3a1c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4a3a1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4a3a20:
    // 0x4a3a20: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x4a3a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x4a3a24: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x4A3A24u;
    {
        const bool branch_taken_0x4a3a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3A24u;
        // 0x4a3a28: 0x131880  sll         $v1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3a24) {
            ctx->pc = 0x4A3918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a3918;
        }
    }
    ctx->pc = 0x4A3A2Cu;
label_4a3a2c:
    // 0x4a3a2c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a3a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a3a30: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a3a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a3a34: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a3a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a3a38: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a3a38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a3a3c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a3a3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a3a40: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a3a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a3a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a3a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a3a48: 0x3e00008  jr          $ra
    ctx->pc = 0x4A3A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3A48u;
        // 0x4a3a4c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A3A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A3A50u;
}
