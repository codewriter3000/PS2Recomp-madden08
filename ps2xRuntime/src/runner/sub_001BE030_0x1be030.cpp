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

// Function: sub_001BE030
// Address: 0x1be030 - 0x1be1d0
void sub_001BE030_0x1be030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE030_0x1be030");
#endif

    switch (ctx->pc) {
        case 0x1be078u: goto label_1be078;
        case 0x1be094u: goto label_1be094;
        case 0x1be0d0u: goto label_1be0d0;
        case 0x1be0e8u: goto label_1be0e8;
        case 0x1be11cu: goto label_1be11c;
        case 0x1be128u: goto label_1be128;
        case 0x1be140u: goto label_1be140;
        case 0x1be18cu: goto label_1be18c;
        case 0x1be1a4u: goto label_1be1a4;
        default: break;
    }

    ctx->pc = 0x1be030u;

    // 0x1be030: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1be030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1be034: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1be034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1be038: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1be038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1be03c: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1be03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1be040: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1be040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1be044: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be048: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1be048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1be04c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1be04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be050: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1be050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1be054: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1be054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1be058: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1be058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1be05c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1be05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1be060: 0x96640004  lhu         $a0, 0x4($s3)
    ctx->pc = 0x1be060u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1be064: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1be064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1be068: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1be068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1be06c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1be06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1be070: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BE070u;
    SET_GPR_U32(ctx, 31, 0x1BE078u);
    ctx->pc = 0x1BE074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE070u;
    // 0x1be074: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BE070u, 0x1BE078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE078u;
label_1be078:
    // 0x1be078: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be07c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1be07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be080: 0x24a5faf0  addiu       $a1, $a1, -0x510
    ctx->pc = 0x1be080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966000));
    // 0x1be084: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1be084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1be088: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1be088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be08c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE08Cu;
    SET_GPR_U32(ctx, 31, 0x1BE094u);
    ctx->pc = 0x1BE090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE08Cu;
    // 0x1be090: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE08Cu, 0x1BE094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE094u;
label_1be094:
    // 0x1be094: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1be094u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be098: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BE098u;
    {
        const bool branch_taken_0x1be098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE098u;
        // 0x1be09c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be098) {
            ctx->pc = 0x1BE0C0u;
            goto label_1be0c0;
        }
    }
    ctx->pc = 0x1BE0A0u;
    // 0x1be0a0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE0A0u;
    {
        const bool branch_taken_0x1be0a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0A0u;
        // 0x1be0a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0a0) {
            ctx->pc = 0x1BE0B8u;
            goto label_1be0b8;
        }
    }
    ctx->pc = 0x1BE0A8u;
    // 0x1be0a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BE0A8u;
    {
        const bool branch_taken_0x1be0a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BE0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0A8u;
        // 0x1be0ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0a8) {
            ctx->pc = 0x1BE0B8u;
            goto label_1be0b8;
        }
    }
    ctx->pc = 0x1BE0B0u;
    // 0x1be0b0: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BE0B0u;
    {
        const bool branch_taken_0x1be0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0B0u;
        // 0x1be0b4: 0x3c150012  lui         $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0b0) {
            ctx->pc = 0x1BE11Cu;
            goto label_1be11c;
        }
    }
    ctx->pc = 0x1BE0B8u;
label_1be0b8:
    // 0x1be0b8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BE0B8u;
    {
        const bool branch_taken_0x1be0b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0B8u;
        // 0x1be0bc: 0x3c150012  lui         $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0b8) {
            ctx->pc = 0x1BE100u;
            goto label_1be100;
        }
    }
    ctx->pc = 0x1BE0C0u;
label_1be0c0:
    // 0x1be0c0: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1be0c0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1be0c4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1be0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1be0c8: 0x27b00024  addiu       $s0, $sp, 0x24
    ctx->pc = 0x1be0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1be0cc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1be0ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
label_1be0d0:
    // 0x1be0d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0d4: 0x2685fb58  addiu       $a1, $s4, -0x4A8
    ctx->pc = 0x1be0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966104));
    // 0x1be0d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1be0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1be0dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE0E0u;
    SET_GPR_U32(ctx, 31, 0x1BE0E8u);
    ctx->pc = 0x1BE0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE0E0u;
    // 0x1be0e4: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE0E0u, 0x1BE0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE0E8u;
label_1be0e8:
    // 0x1be0e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1be0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1be0ec: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1be0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1be0f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1be0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1be0f4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1be0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1be0f8: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BE0F8u;
    {
        const bool branch_taken_0x1be0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0F8u;
        // 0x1be0fc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0f8) {
            ctx->pc = 0x1BE0D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1be0d0;
        }
    }
    ctx->pc = 0x1BE100u;
label_1be100:
    // 0x1be100: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x1be100u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1be104: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1be104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1be108: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1be108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be10c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1be10cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1be110: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1be110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1be114: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BE114u;
    SET_GPR_U32(ctx, 31, 0x1BE11Cu);
    ctx->pc = 0x1BE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE114u;
    // 0x1be118: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BE114u, 0x1BE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE11Cu;
label_1be11c:
    // 0x1be11c: 0x26a5dc40  addiu       $a1, $s5, -0x23C0
    ctx->pc = 0x1be11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958144));
    // 0x1be120: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE120u;
    SET_GPR_U32(ctx, 31, 0x1BE128u);
    ctx->pc = 0x1BE124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE120u;
    // 0x1be124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE120u, 0x1BE128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE128u;
label_1be128:
    // 0x1be128: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1be128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be12c: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x1be12cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1be130: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BE130u;
    {
        const bool branch_taken_0x1be130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE130u;
        // 0x1be134: 0x8e700000  lw          $s0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be130) {
            ctx->pc = 0x1BE19Cu;
            goto label_1be19c;
        }
    }
    ctx->pc = 0x1BE138u;
    // 0x1be138: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1be138u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1be13c: 0x0  nop
    ctx->pc = 0x1be13cu;
    // NOP
label_1be140:
    // 0x1be140: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1be140u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1be144: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1be144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be148: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x1be148u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1be14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be150: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x1be150u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1be154: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1be154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1be158: 0x96080000  lhu         $t0, 0x0($s0)
    ctx->pc = 0x1be158u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1be15c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1be15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1be160: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1be160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1be164: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1be164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1be168: 0x1054026  xor         $t0, $t0, $a1
    ctx->pc = 0x1be168u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 5));
    // 0x1be16c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1be16cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1be170: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x1be170u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1be174: 0x8402b  sltu        $t0, $zero, $t0
    ctx->pc = 0x1be174u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1be178: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x1be178u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1be17c: 0x2685fb88  addiu       $a1, $s4, -0x478
    ctx->pc = 0x1be17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966152));
    // 0x1be180: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x1be180u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1be184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE184u;
    SET_GPR_U32(ctx, 31, 0x1BE18Cu);
    ctx->pc = 0x1BE188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE184u;
    // 0x1be188: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE184u, 0x1BE18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE18Cu;
label_1be18c:
    // 0x1be18c: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x1be18cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1be190: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1be190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1be194: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1BE194u;
    {
        const bool branch_taken_0x1be194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE194u;
        // 0x1be198: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be194) {
            ctx->pc = 0x1BE140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1be140;
        }
    }
    ctx->pc = 0x1BE19Cu;
label_1be19c:
    // 0x1be19c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BE19Cu;
    SET_GPR_U32(ctx, 31, 0x1BE1A4u);
    ctx->pc = 0x1BE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE19Cu;
    // 0x1be1a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BE19Cu, 0x1BE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1A4u;
label_1be1a4:
    // 0x1be1a4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1be1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1be1a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1be1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be1ac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1be1acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1be1b0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1be1b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1be1b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1be1b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1be1b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1be1b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1be1bc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1be1bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1be1c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1be1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1be1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1C4u;
        // 0x1be1c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE1CCu;
    // 0x1be1cc: 0x0  nop
    ctx->pc = 0x1be1ccu;
    // NOP
}
