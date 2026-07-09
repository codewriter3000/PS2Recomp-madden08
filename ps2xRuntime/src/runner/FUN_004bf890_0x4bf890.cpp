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

// Function: FUN_004bf890
// Address: 0x4bf890 - 0x4bfa08
void FUN_004bf890_0x4bf890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bf890_0x4bf890");
#endif

    switch (ctx->pc) {
        case 0x4bf8d0u: goto label_4bf8d0;
        case 0x4bf900u: goto label_4bf900;
        case 0x4bf908u: goto label_4bf908;
        case 0x4bf910u: goto label_4bf910;
        case 0x4bf924u: goto label_4bf924;
        case 0x4bf96cu: goto label_4bf96c;
        case 0x4bf9e0u: goto label_4bf9e0;
        default: break;
    }

    ctx->pc = 0x4bf890u;

    // 0x4bf890: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4bf890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4bf894: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4bf894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bf898: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4bf898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4bf89c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4bf89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4bf8a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4bf8a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf8a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4bf8a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf8a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4bf8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4bf8ac: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4bf8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4bf8b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bf8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf8b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4bf8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4bf8b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bf8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf8bc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4bf8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4bf8c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4bf8c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf8c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bf8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bf8c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BF8C8u;
    SET_GPR_U32(ctx, 31, 0x4BF8D0u);
    ctx->pc = 0x4BF8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF8C8u;
    // 0x4bf8cc: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BF8C8u, 0x4BF8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF8D0u;
label_4bf8d0:
    // 0x4bf8d0: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x4bf8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4bf8d4: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x4BF8D4u;
    {
        const bool branch_taken_0x4bf8d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF8D4u;
        // 0x4bf8d8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf8d4) {
            ctx->pc = 0x4BF9D0u;
            goto label_4bf9d0;
        }
    }
    ctx->pc = 0x4BF8DCu;
    // 0x4bf8dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bf8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bf8e0: 0x1622003c  bne         $s1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4BF8E0u;
    {
        const bool branch_taken_0x4bf8e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BF8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF8E0u;
        // 0x4bf8e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf8e0) {
            ctx->pc = 0x4BF9D4u;
            goto label_4bf9d4;
        }
    }
    ctx->pc = 0x4BF8E8u;
    // 0x4bf8e8: 0x3c014974  lui         $at, 0x4974
    ctx->pc = 0x4bf8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18804 << 16));
    // 0x4bf8ec: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x4bf8ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x4bf8f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bf8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bf8f4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4bf8f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf8f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4bf8f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf8fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4bf8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bf900:
    // 0x4bf900: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x4bf900u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4bf904: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4bf908:
    // 0x4bf908: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BF908u;
    SET_GPR_U32(ctx, 31, 0x4BF910u);
    ctx->pc = 0x4BF90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF908u;
    // 0x4bf90c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BF908u, 0x4BF910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF910u;
label_4bf910:
    // 0x4bf910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bf910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf914: 0x12140009  beq         $s0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BF914u;
    {
        const bool branch_taken_0x4bf914 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x4BF918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF914u;
        // 0x4bf918: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf914) {
            ctx->pc = 0x4BF93Cu;
            goto label_4bf93c;
        }
    }
    ctx->pc = 0x4BF91Cu;
    // 0x4bf91c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4BF91Cu;
    SET_GPR_U32(ctx, 31, 0x4BF924u);
    ctx->pc = 0x4BF920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF91Cu;
    // 0x4bf920: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4BF91Cu, 0x4BF924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF924u;
label_4bf924:
    // 0x4bf924: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4bf924u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf928: 0x0  nop
    ctx->pc = 0x4bf928u;
    // NOP
    // 0x4bf92c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4BF92Cu;
    {
        const bool branch_taken_0x4bf92c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF92Cu;
        // 0x4bf930: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf92c) {
            ctx->pc = 0x4BF940u;
            goto label_4bf940;
        }
    }
    ctx->pc = 0x4BF934u;
    // 0x4bf934: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4bf934u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf938: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4bf938u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_4bf93c:
    // 0x4bf93c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4bf93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4bf940:
    // 0x4bf940: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4bf940u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4bf944: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x4bf944u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bf948: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4BF948u;
    {
        const bool branch_taken_0x4bf948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF948u;
        // 0x4bf94c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf948) {
            ctx->pc = 0x4BF908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bf908;
        }
    }
    ctx->pc = 0x4BF950u;
    // 0x4bf950: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x4bf950u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x4bf954: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x4bf954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bf958: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x4BF958u;
    {
        const bool branch_taken_0x4bf958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bf958) {
            ctx->pc = 0x4BF95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF958u;
            // 0x4bf95c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bf900;
        }
    }
    ctx->pc = 0x4BF960u;
    // 0x4bf960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bf960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf964: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BF964u;
    SET_GPR_U32(ctx, 31, 0x4BF96Cu);
    ctx->pc = 0x4BF968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF964u;
    // 0x4bf968: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BF964u, 0x4BF96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF96Cu;
label_4bf96c:
    // 0x4bf96c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4bf96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4bf970: 0x12a00017  beqz        $s5, . + 4 + (0x17 << 2)
    ctx->pc = 0x4BF970u;
    {
        const bool branch_taken_0x4bf970 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF970u;
        // 0x4bf974: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf970) {
            ctx->pc = 0x4BF9D0u;
            goto label_4bf9d0;
        }
    }
    ctx->pc = 0x4BF978u;
    // 0x4bf978: 0x92a30bf8  lbu         $v1, 0xBF8($s5)
    ctx->pc = 0x4bf978u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3064)));
    // 0x4bf97c: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x4bf97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4bf980: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4BF980u;
    {
        const bool branch_taken_0x4bf980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF980u;
        // 0x4bf984: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf980) {
            ctx->pc = 0x4BF9D4u;
            goto label_4bf9d4;
        }
    }
    ctx->pc = 0x4BF988u;
    // 0x4bf988: 0x86a30bf4  lh          $v1, 0xBF4($s5)
    ctx->pc = 0x4bf988u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 3060)));
    // 0x4bf98c: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x4bf98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4bf990: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BF990u;
    {
        const bool branch_taken_0x4bf990 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4BF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF990u;
        // 0x4bf994: 0x96a40bf4  lhu         $a0, 0xBF4($s5) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 3060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf990) {
            ctx->pc = 0x4BF9ACu;
            goto label_4bf9ac;
        }
    }
    ctx->pc = 0x4BF998u;
    // 0x4bf998: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x4bf998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x4bf99c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BF99Cu;
    {
        const bool branch_taken_0x4bf99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF99Cu;
        // 0x4bf9a0: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf99c) {
            ctx->pc = 0x4BF9BCu;
            goto label_4bf9bc;
        }
    }
    ctx->pc = 0x4BF9A4u;
    // 0x4bf9a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4BF9A4u;
    {
        const bool branch_taken_0x4bf9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF9A4u;
        // 0x4bf9a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf9a4) {
            ctx->pc = 0x4BF9D4u;
            goto label_4bf9d4;
        }
    }
    ctx->pc = 0x4BF9ACu;
label_4bf9ac:
    // 0x4bf9ac: 0x2031023  subu        $v0, $s0, $v1
    ctx->pc = 0x4bf9acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4bf9b0: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x4bf9b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x4bf9b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BF9B4u;
    {
        const bool branch_taken_0x4bf9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF9B4u;
        // 0x4bf9b8: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf9b4) {
            ctx->pc = 0x4BF9D0u;
            goto label_4bf9d0;
        }
    }
    ctx->pc = 0x4BF9BCu;
label_4bf9bc:
    // 0x4bf9bc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4bf9bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4bf9c0: 0x2444ffec  addiu       $a0, $v0, -0x14
    ctx->pc = 0x4bf9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
    // 0x4bf9c4: 0x28430015  slti        $v1, $v0, 0x15
    ctx->pc = 0x4bf9c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x4bf9c8: 0x24500014  addiu       $s0, $v0, 0x14
    ctx->pc = 0x4bf9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x4bf9cc: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x4bf9ccu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_4bf9d0:
    // 0x4bf9d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4bf9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4bf9d4:
    // 0x4bf9d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bf9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf9d8: 0xc150044  jal         func_540110
    ctx->pc = 0x4BF9D8u;
    SET_GPR_U32(ctx, 31, 0x4BF9E0u);
    ctx->pc = 0x4BF9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF9D8u;
    // 0x4bf9dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540110u, 0x4BF9D8u, 0x4BF9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF9E0u;
label_4bf9e0:
    // 0x4bf9e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4bf9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bf9e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4bf9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bf9e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4bf9e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bf9ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4bf9ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bf9f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4bf9f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bf9f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4bf9f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bf9f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bf9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bf9fc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4bf9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bfa00: 0x3e00008  jr          $ra
    ctx->pc = 0x4BFA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFA00u;
        // 0x4bfa04: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BFA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BFA08u;
}
