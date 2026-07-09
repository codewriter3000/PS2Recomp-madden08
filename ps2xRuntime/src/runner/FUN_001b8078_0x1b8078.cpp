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

// Function: FUN_001b8078
// Address: 0x1b8078 - 0x1b82a0
void FUN_001b8078_0x1b8078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b8078_0x1b8078");
#endif

    switch (ctx->pc) {
        case 0x1b80c4u: goto label_1b80c4;
        case 0x1b80e4u: goto label_1b80e4;
        case 0x1b8118u: goto label_1b8118;
        case 0x1b8144u: goto label_1b8144;
        case 0x1b81b0u: goto label_1b81b0;
        case 0x1b81dcu: goto label_1b81dc;
        case 0x1b8230u: goto label_1b8230;
        case 0x1b8284u: goto label_1b8284;
        default: break;
    }

    ctx->pc = 0x1b8078u;

    // 0x1b8078: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b8078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b807c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b807cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8080: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1b8080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1b8084: 0x27a2003c  addiu       $v0, $sp, 0x3C
    ctx->pc = 0x1b8084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1b8088: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b8088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b808c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1b808cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1b8090: 0x24a5de50  addiu       $a1, $a1, -0x21B0
    ctx->pc = 0x1b8090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958672));
    // 0x1b8094: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b8094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b8098: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b8098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b809c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b809cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b80a0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1b80a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1b80a4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1b80a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1b80a8: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1b80a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1b80ac: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1b80acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1b80b0: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x1b80b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b80b4: 0x27aa0034  addiu       $t2, $sp, 0x34
    ctx->pc = 0x1b80b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b80b8: 0x27ab0038  addiu       $t3, $sp, 0x38
    ctx->pc = 0x1b80b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1b80bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B80BCu;
    SET_GPR_U32(ctx, 31, 0x1B80C4u);
    ctx->pc = 0x1B80C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80BCu;
    // 0x1b80c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B80BCu, 0x1B80C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80C4u;
label_1b80c4:
    // 0x1b80c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b80c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b80c8: 0x14a0006f  bnez        $a1, . + 4 + (0x6F << 2)
    ctx->pc = 0x1B80C8u;
    {
        const bool branch_taken_0x1b80c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80C8u;
        // 0x1b80cc: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80c8) {
            ctx->pc = 0x1B8288u;
            goto label_1b8288;
        }
    }
    ctx->pc = 0x1B80D0u;
    // 0x1b80d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1b80d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1b80d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b80d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b80d8: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1b80d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x1b80dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B80DCu;
    SET_GPR_U32(ctx, 31, 0x1B80E4u);
    ctx->pc = 0x1B80E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80DCu;
    // 0x1b80e0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B80DCu, 0x1B80E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80E4u;
label_1b80e4:
    // 0x1b80e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b80e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b80e8: 0x54a00068  bnel        $a1, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x1B80E8u;
    {
        const bool branch_taken_0x1b80e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b80e8) {
            ctx->pc = 0x1B80ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B80E8u;
            // 0x1b80ec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B828Cu;
            goto label_1b828c;
        }
    }
    ctx->pc = 0x1B80F0u;
    // 0x1b80f0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1b80f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1b80f4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B80F4u;
    {
        const bool branch_taken_0x1b80f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80F4u;
        // 0x1b80f8: 0x8fa8003c  lw          $t0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80f4) {
            ctx->pc = 0x1B8178u;
            goto label_1b8178;
        }
    }
    ctx->pc = 0x1B80FCu;
    // 0x1b80fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b80fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8100: 0x24a5def8  addiu       $a1, $a1, -0x2108
    ctx->pc = 0x1b8100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958840));
    // 0x1b8104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8108: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1b8108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b810c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1b810cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1b8110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8110u;
    SET_GPR_U32(ctx, 31, 0x1B8118u);
    ctx->pc = 0x1B8114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8110u;
    // 0x1b8114: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8110u, 0x1B8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8118u;
label_1b8118:
    // 0x1b8118: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b8118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b811c: 0x14a0005a  bnez        $a1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B811Cu;
    {
        const bool branch_taken_0x1b811c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B811Cu;
        // 0x1b8120: 0xa7a00022  sh          $zero, 0x22($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b811c) {
            ctx->pc = 0x1B8288u;
            goto label_1b8288;
        }
    }
    ctx->pc = 0x1B8124u;
    // 0x1b8124: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1b8124u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1b8128: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b812c: 0x24a5df50  addiu       $a1, $a1, -0x20B0
    ctx->pc = 0x1b812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958928));
    // 0x1b8130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8134: 0x27a60022  addiu       $a2, $sp, 0x22
    ctx->pc = 0x1b8134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x1b8138: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b8138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b813c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B813Cu;
    SET_GPR_U32(ctx, 31, 0x1B8144u);
    ctx->pc = 0x1B8140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B813Cu;
    // 0x1b8140: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B813Cu, 0x1B8144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8144u;
label_1b8144:
    // 0x1b8144: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b8144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8148: 0x54a00050  bnel        $a1, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x1B8148u;
    {
        const bool branch_taken_0x1b8148 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8148) {
            ctx->pc = 0x1B814Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8148u;
            // 0x1b814c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B828Cu;
            goto label_1b828c;
        }
    }
    ctx->pc = 0x1B8150u;
    // 0x1b8150: 0x97a20022  lhu         $v0, 0x22($sp)
    ctx->pc = 0x1b8150u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1b8154: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8154u;
    {
        const bool branch_taken_0x1b8154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8154u;
        // 0x1b8158: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8154) {
            ctx->pc = 0x1B8174u;
            goto label_1b8174;
        }
    }
    ctx->pc = 0x1B815Cu;
    // 0x1b815c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1b815cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b8160: 0x97a30022  lhu         $v1, 0x22($sp)
    ctx->pc = 0x1b8160u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1b8164: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1b8164u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b8168: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1b8168u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b816c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B816Cu;
    {
        const bool branch_taken_0x1b816c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b816c) {
            ctx->pc = 0x1B8178u;
            goto label_1b8178;
        }
    }
    ctx->pc = 0x1B8174u;
label_1b8174:
    // 0x1b8174: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x1b8174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1b8178:
    // 0x1b8178: 0x54a00044  bnel        $a1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x1B8178u;
    {
        const bool branch_taken_0x1b8178 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8178) {
            ctx->pc = 0x1B817Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8178u;
            // 0x1b817c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B828Cu;
            goto label_1b828c;
        }
    }
    ctx->pc = 0x1B8180u;
    // 0x1b8180: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B8180u;
    {
        const bool branch_taken_0x1b8180 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8180u;
        // 0x1b8184: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8180) {
            ctx->pc = 0x1B8210u;
            goto label_1b8210;
        }
    }
    ctx->pc = 0x1B8188u;
    // 0x1b8188: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B8188u;
    {
        const bool branch_taken_0x1b8188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8188u;
        // 0x1b818c: 0x8fa8003c  lw          $t0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8188) {
            ctx->pc = 0x1B8210u;
            goto label_1b8210;
        }
    }
    ctx->pc = 0x1B8190u;
    // 0x1b8190: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8194: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x1b8194u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8198: 0x24a5dfb0  addiu       $a1, $a1, -0x2050
    ctx->pc = 0x1b8198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
    // 0x1b819c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b819cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b81a0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1b81a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b81a4: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1b81a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1b81a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B81A8u;
    SET_GPR_U32(ctx, 31, 0x1B81B0u);
    ctx->pc = 0x1B81ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81A8u;
    // 0x1b81ac: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B81A8u, 0x1B81B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81B0u;
label_1b81b0:
    // 0x1b81b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b81b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b81b4: 0x14a00034  bnez        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B81B4u;
    {
        const bool branch_taken_0x1b81b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81B4u;
        // 0x1b81b8: 0xa7a00022  sh          $zero, 0x22($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b81b4) {
            ctx->pc = 0x1B8288u;
            goto label_1b8288;
        }
    }
    ctx->pc = 0x1B81BCu;
    // 0x1b81bc: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1b81bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1b81c0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b81c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b81c4: 0x24a5df50  addiu       $a1, $a1, -0x20B0
    ctx->pc = 0x1b81c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958928));
    // 0x1b81c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b81c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b81cc: 0x27a60022  addiu       $a2, $sp, 0x22
    ctx->pc = 0x1b81ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x1b81d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b81d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b81d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B81D4u;
    SET_GPR_U32(ctx, 31, 0x1B81DCu);
    ctx->pc = 0x1B81D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81D4u;
    // 0x1b81d8: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B81D4u, 0x1B81DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81DCu;
label_1b81dc:
    // 0x1b81dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b81dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b81e0: 0x54a0002a  bnel        $a1, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B81E0u;
    {
        const bool branch_taken_0x1b81e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b81e0) {
            ctx->pc = 0x1B81E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B81E0u;
            // 0x1b81e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B828Cu;
            goto label_1b828c;
        }
    }
    ctx->pc = 0x1B81E8u;
    // 0x1b81e8: 0x97a20022  lhu         $v0, 0x22($sp)
    ctx->pc = 0x1b81e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1b81ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B81ECu;
    {
        const bool branch_taken_0x1b81ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B81ECu;
        // 0x1b81f0: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b81ec) {
            ctx->pc = 0x1B820Cu;
            goto label_1b820c;
        }
    }
    ctx->pc = 0x1B81F4u;
    // 0x1b81f4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1b81f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b81f8: 0x97a30022  lhu         $v1, 0x22($sp)
    ctx->pc = 0x1b81f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1b81fc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1b81fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b8200: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1b8200u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b8204: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8204u;
    {
        const bool branch_taken_0x1b8204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8204) {
            ctx->pc = 0x1B8210u;
            goto label_1b8210;
        }
    }
    ctx->pc = 0x1B820Cu;
label_1b820c:
    // 0x1b820c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1b820cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b8210:
    // 0x1b8210: 0x54a0001e  bnel        $a1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B8210u;
    {
        const bool branch_taken_0x1b8210 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8210) {
            ctx->pc = 0x1B8214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8210u;
            // 0x1b8214: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B828Cu;
            goto label_1b828c;
        }
    }
    ctx->pc = 0x1B8218u;
    // 0x1b8218: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b821c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b821cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8220: 0x24a5e020  addiu       $a1, $a1, -0x1FE0
    ctx->pc = 0x1b8220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959136));
    // 0x1b8224: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b8224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8228: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8228u;
    SET_GPR_U32(ctx, 31, 0x1B8230u);
    ctx->pc = 0x1B822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8228u;
    // 0x1b822c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8228u, 0x1B8230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8230u;
label_1b8230:
    // 0x1b8230: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b8230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8234: 0x54a00015  bnel        $a1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B8234u;
    {
        const bool branch_taken_0x1b8234 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8234) {
            ctx->pc = 0x1B8238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8234u;
            // 0x1b8238: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B828Cu;
            goto label_1b828c;
        }
    }
    ctx->pc = 0x1B823Cu;
    // 0x1b823c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1b823cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8244: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B8244u;
    {
        const bool branch_taken_0x1b8244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b8244) {
            ctx->pc = 0x1B8248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8244u;
            // 0x1b8248: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B828Cu;
            goto label_1b828c;
        }
    }
    ctx->pc = 0x1B824Cu;
    // 0x1b824c: 0x2622fffd  addiu       $v0, $s1, -0x3
    ctx->pc = 0x1b824cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
    // 0x1b8250: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1b8250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b8254: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B8254u;
    {
        const bool branch_taken_0x1b8254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8254u;
        // 0x1b8258: 0x97a60024  lhu         $a2, 0x24($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8254) {
            ctx->pc = 0x1B8288u;
            goto label_1b8288;
        }
    }
    ctx->pc = 0x1B825Cu;
    // 0x1b825c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1b825cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b8260: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x1b8260u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b8264: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x1b8264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b8268: 0x97a2002c  lhu         $v0, 0x2C($sp)
    ctx->pc = 0x1b8268u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1b826c: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1b826cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1b8270: 0xafb10014  sw          $s1, 0x14($sp)
    ctx->pc = 0x1b8270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
    // 0x1b8274: 0xa7a60018  sh          $a2, 0x18($sp)
    ctx->pc = 0x1b8274u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x1b8278: 0xa7a3001a  sh          $v1, 0x1A($sp)
    ctx->pc = 0x1b8278u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b827c: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1B827Cu;
    SET_GPR_U32(ctx, 31, 0x1B8284u);
    ctx->pc = 0x1B8280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B827Cu;
    // 0x1b8280: 0xa7a2001c  sh          $v0, 0x1C($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1B827Cu, 0x1B8284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8284u;
label_1b8284:
    // 0x1b8284: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b8284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8288:
    // 0x1b8288: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1b8288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1b828c:
    // 0x1b828c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1b828cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8290: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1b8290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8294: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b8294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b8298: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8298u;
        // 0x1b829c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B82A0u;
}
