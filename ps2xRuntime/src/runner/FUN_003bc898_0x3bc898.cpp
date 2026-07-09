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

// Function: FUN_003bc898
// Address: 0x3bc898 - 0x3bca50
void FUN_003bc898_0x3bc898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc898_0x3bc898");
#endif

    switch (ctx->pc) {
        case 0x3bc898u: goto label_3bc898;
        case 0x3bc89cu: goto label_3bc89c;
        case 0x3bc8a0u: goto label_3bc8a0;
        case 0x3bc8a4u: goto label_3bc8a4;
        case 0x3bc8a8u: goto label_3bc8a8;
        case 0x3bc8acu: goto label_3bc8ac;
        case 0x3bc8b0u: goto label_3bc8b0;
        case 0x3bc8b4u: goto label_3bc8b4;
        case 0x3bc8b8u: goto label_3bc8b8;
        case 0x3bc8bcu: goto label_3bc8bc;
        case 0x3bc8c0u: goto label_3bc8c0;
        case 0x3bc8c4u: goto label_3bc8c4;
        case 0x3bc8c8u: goto label_3bc8c8;
        case 0x3bc8ccu: goto label_3bc8cc;
        case 0x3bc8d0u: goto label_3bc8d0;
        case 0x3bc8d4u: goto label_3bc8d4;
        case 0x3bc8d8u: goto label_3bc8d8;
        case 0x3bc8dcu: goto label_3bc8dc;
        case 0x3bc8e0u: goto label_3bc8e0;
        case 0x3bc8e4u: goto label_3bc8e4;
        case 0x3bc8e8u: goto label_3bc8e8;
        case 0x3bc8ecu: goto label_3bc8ec;
        case 0x3bc8f0u: goto label_3bc8f0;
        case 0x3bc8f4u: goto label_3bc8f4;
        case 0x3bc8f8u: goto label_3bc8f8;
        case 0x3bc8fcu: goto label_3bc8fc;
        case 0x3bc900u: goto label_3bc900;
        case 0x3bc904u: goto label_3bc904;
        case 0x3bc908u: goto label_3bc908;
        case 0x3bc90cu: goto label_3bc90c;
        case 0x3bc910u: goto label_3bc910;
        case 0x3bc914u: goto label_3bc914;
        case 0x3bc918u: goto label_3bc918;
        case 0x3bc91cu: goto label_3bc91c;
        case 0x3bc920u: goto label_3bc920;
        case 0x3bc924u: goto label_3bc924;
        case 0x3bc928u: goto label_3bc928;
        case 0x3bc92cu: goto label_3bc92c;
        case 0x3bc930u: goto label_3bc930;
        case 0x3bc934u: goto label_3bc934;
        case 0x3bc938u: goto label_3bc938;
        case 0x3bc93cu: goto label_3bc93c;
        case 0x3bc940u: goto label_3bc940;
        case 0x3bc944u: goto label_3bc944;
        case 0x3bc948u: goto label_3bc948;
        case 0x3bc94cu: goto label_3bc94c;
        case 0x3bc950u: goto label_3bc950;
        case 0x3bc954u: goto label_3bc954;
        case 0x3bc958u: goto label_3bc958;
        case 0x3bc95cu: goto label_3bc95c;
        case 0x3bc960u: goto label_3bc960;
        case 0x3bc964u: goto label_3bc964;
        case 0x3bc968u: goto label_3bc968;
        case 0x3bc96cu: goto label_3bc96c;
        case 0x3bc970u: goto label_3bc970;
        case 0x3bc974u: goto label_3bc974;
        case 0x3bc978u: goto label_3bc978;
        case 0x3bc97cu: goto label_3bc97c;
        case 0x3bc980u: goto label_3bc980;
        case 0x3bc984u: goto label_3bc984;
        case 0x3bc988u: goto label_3bc988;
        case 0x3bc98cu: goto label_3bc98c;
        case 0x3bc990u: goto label_3bc990;
        case 0x3bc994u: goto label_3bc994;
        case 0x3bc998u: goto label_3bc998;
        case 0x3bc99cu: goto label_3bc99c;
        case 0x3bc9a0u: goto label_3bc9a0;
        case 0x3bc9a4u: goto label_3bc9a4;
        case 0x3bc9a8u: goto label_3bc9a8;
        case 0x3bc9acu: goto label_3bc9ac;
        case 0x3bc9b0u: goto label_3bc9b0;
        case 0x3bc9b4u: goto label_3bc9b4;
        case 0x3bc9b8u: goto label_3bc9b8;
        case 0x3bc9bcu: goto label_3bc9bc;
        case 0x3bc9c0u: goto label_3bc9c0;
        case 0x3bc9c4u: goto label_3bc9c4;
        case 0x3bc9c8u: goto label_3bc9c8;
        case 0x3bc9ccu: goto label_3bc9cc;
        case 0x3bc9d0u: goto label_3bc9d0;
        case 0x3bc9d4u: goto label_3bc9d4;
        case 0x3bc9d8u: goto label_3bc9d8;
        case 0x3bc9dcu: goto label_3bc9dc;
        case 0x3bc9e0u: goto label_3bc9e0;
        case 0x3bc9e4u: goto label_3bc9e4;
        case 0x3bc9e8u: goto label_3bc9e8;
        case 0x3bc9ecu: goto label_3bc9ec;
        case 0x3bc9f0u: goto label_3bc9f0;
        case 0x3bc9f4u: goto label_3bc9f4;
        case 0x3bc9f8u: goto label_3bc9f8;
        case 0x3bc9fcu: goto label_3bc9fc;
        case 0x3bca00u: goto label_3bca00;
        case 0x3bca04u: goto label_3bca04;
        case 0x3bca08u: goto label_3bca08;
        case 0x3bca0cu: goto label_3bca0c;
        case 0x3bca10u: goto label_3bca10;
        case 0x3bca14u: goto label_3bca14;
        case 0x3bca18u: goto label_3bca18;
        case 0x3bca1cu: goto label_3bca1c;
        case 0x3bca20u: goto label_3bca20;
        case 0x3bca24u: goto label_3bca24;
        case 0x3bca28u: goto label_3bca28;
        case 0x3bca2cu: goto label_3bca2c;
        case 0x3bca30u: goto label_3bca30;
        case 0x3bca34u: goto label_3bca34;
        case 0x3bca38u: goto label_3bca38;
        case 0x3bca3cu: goto label_3bca3c;
        case 0x3bca40u: goto label_3bca40;
        case 0x3bca44u: goto label_3bca44;
        case 0x3bca48u: goto label_3bca48;
        case 0x3bca4cu: goto label_3bca4c;
        default: break;
    }

    ctx->pc = 0x3bc898u;

label_3bc898:
    // 0x3bc898: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3bc898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3bc89c:
    // 0x3bc89c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3bc89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3bc8a0:
    // 0x3bc8a0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3bc8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3bc8a4:
    // 0x3bc8a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc8a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc8a8:
    // 0x3bc8a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3bc8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3bc8ac:
    // 0x3bc8ac: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3bc8acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bc8b0:
    // 0x3bc8b0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3bc8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3bc8b4:
    // 0x3bc8b4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3bc8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3bc8b8:
    // 0x3bc8b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3bc8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3bc8bc:
    // 0x3bc8bc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3bc8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3bc8c0:
    // 0x3bc8c0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3bc8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_3bc8c4:
    // 0x3bc8c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc8c8:
    // 0x3bc8c8: 0xc115d5a  jal         func_457568
label_3bc8cc:
    if (ctx->pc == 0x3BC8CCu) {
        ctx->pc = 0x3BC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC8C8u;
        // 0x3bc8cc: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC8D0u;
        goto label_3bc8d0;
    }
    ctx->pc = 0x3BC8C8u;
    SET_GPR_U32(ctx, 31, 0x3BC8D0u);
    ctx->pc = 0x3BC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC8C8u;
    // 0x3bc8cc: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC8C8u, 0x3BC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC8D0u;
label_3bc8d0:
    // 0x3bc8d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3bc8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bc8d4:
    // 0x3bc8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3bc8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bc8d8:
    // 0x3bc8d8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3bc8dc:
    if (ctx->pc == 0x3BC8DCu) {
        ctx->pc = 0x3BC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC8D8u;
        // 0x3bc8dc: 0xae360014  sw          $s6, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC8E0u;
        goto label_3bc8e0;
    }
    ctx->pc = 0x3BC8D8u;
    {
        const bool branch_taken_0x3bc8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC8D8u;
        // 0x3bc8dc: 0xae360014  sw          $s6, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc8d8) {
            ctx->pc = 0x3BC908u;
            goto label_3bc908;
        }
    }
    ctx->pc = 0x3BC8E0u;
label_3bc8e0:
    // 0x3bc8e0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3bc8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3bc8e4:
    // 0x3bc8e4: 0x0  nop
    ctx->pc = 0x3bc8e4u;
    // NOP
label_3bc8e8:
    // 0x3bc8e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3bc8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3bc8ec:
    // 0x3bc8ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bc8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bc8f0:
    // 0x3bc8f0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x3bc8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_3bc8f4:
    // 0x3bc8f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3bc8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3bc8f8:
    // 0x3bc8f8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3bc8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bc8fc:
    // 0x3bc8fc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3bc8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3bc900:
    // 0x3bc900: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_3bc904:
    if (ctx->pc == 0x3BC904u) {
        ctx->pc = 0x3BC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC900u;
        // 0x3bc904: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC908u;
        goto label_3bc908;
    }
    ctx->pc = 0x3BC900u;
    {
        const bool branch_taken_0x3bc900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bc900) {
            ctx->pc = 0x3BC904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC900u;
            // 0x3bc904: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bc8e8;
        }
    }
    ctx->pc = 0x3BC908u;
label_3bc908:
    // 0x3bc908: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3bc908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3bc90c:
    // 0x3bc90c: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_3bc910:
    if (ctx->pc == 0x3BC910u) {
        ctx->pc = 0x3BC910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC90Cu;
        // 0x3bc910: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC914u;
        goto label_3bc914;
    }
    ctx->pc = 0x3BC90Cu;
    {
        const bool branch_taken_0x3bc90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC90Cu;
        // 0x3bc910: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc90c) {
            ctx->pc = 0x3BCA28u;
            goto label_3bca28;
        }
    }
    ctx->pc = 0x3BC914u;
label_3bc914:
    // 0x3bc914: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3bc914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bc918:
    // 0x3bc918: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3bc918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3bc91c:
    // 0x3bc91c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
label_3bc920:
    if (ctx->pc == 0x3BC920u) {
        ctx->pc = 0x3BC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC91Cu;
        // 0x3bc920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC924u;
        goto label_3bc924;
    }
    ctx->pc = 0x3BC91Cu;
    {
        const bool branch_taken_0x3bc91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC91Cu;
        // 0x3bc920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc91c) {
            ctx->pc = 0x3BCA24u;
            goto label_3bca24;
        }
    }
    ctx->pc = 0x3BC924u;
label_3bc924:
    // 0x3bc924: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3bc924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3bc928:
    // 0x3bc928: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x3bc928u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3bc92c:
    // 0x3bc92c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bc92cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3bc930:
    // 0x3bc930: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x3bc930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3bc934:
    // 0x3bc934: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3bc934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_3bc938:
    // 0x3bc938: 0x260b82d  daddu       $s7, $s3, $zero
    ctx->pc = 0x3bc938u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bc93c:
    // 0x3bc93c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3bc93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bc940:
    // 0x3bc940: 0xc116efa  jal         func_45BBE8
label_3bc944:
    if (ctx->pc == 0x3BC944u) {
        ctx->pc = 0x3BC944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC940u;
        // 0x3bc944: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC948u;
        goto label_3bc948;
    }
    ctx->pc = 0x3BC940u;
    SET_GPR_U32(ctx, 31, 0x3BC948u);
    ctx->pc = 0x3BC944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC940u;
    // 0x3bc944: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BC940u, 0x3BC948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC948u;
label_3bc948:
    // 0x3bc948: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3bc948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bc94c:
    // 0x3bc94c: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x3bc94cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3bc950:
    // 0x3bc950: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
label_3bc954:
    if (ctx->pc == 0x3BC954u) {
        ctx->pc = 0x3BC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC950u;
        // 0x3bc954: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC958u;
        goto label_3bc958;
    }
    ctx->pc = 0x3BC950u;
    {
        const bool branch_taken_0x3bc950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC950u;
        // 0x3bc954: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc950) {
            ctx->pc = 0x3BCA0Cu;
            goto label_3bca0c;
        }
    }
    ctx->pc = 0x3BC958u;
label_3bc958:
    // 0x3bc958: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x3bc958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bc95c:
    // 0x3bc95c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3bc95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3bc960:
    // 0x3bc960: 0x139080  sll         $s2, $s3, 2
    ctx->pc = 0x3bc960u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_3bc964:
    // 0x3bc964: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bc964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3bc968:
    // 0x3bc968: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3bc968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_3bc96c:
    // 0x3bc96c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3bc96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bc970:
    // 0x3bc970: 0xc116efa  jal         func_45BBE8
label_3bc974:
    if (ctx->pc == 0x3BC974u) {
        ctx->pc = 0x3BC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC970u;
        // 0x3bc974: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC978u;
        goto label_3bc978;
    }
    ctx->pc = 0x3BC970u;
    SET_GPR_U32(ctx, 31, 0x3BC978u);
    ctx->pc = 0x3BC974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC970u;
    // 0x3bc974: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BC970u, 0x3BC978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC978u;
label_3bc978:
    // 0x3bc978: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x3bc978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3bc97c:
    // 0x3bc97c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bc97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bc980:
    // 0x3bc980: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3bc980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3bc984:
    // 0x3bc984: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bc984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc988:
    // 0x3bc988: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bc988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bc98c:
    // 0x3bc98c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3bc98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bc990:
    // 0x3bc990: 0x40f809  jalr        $v0
label_3bc994:
    if (ctx->pc == 0x3BC994u) {
        ctx->pc = 0x3BC994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC990u;
        // 0x3bc994: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC998u;
        goto label_3bc998;
    }
    ctx->pc = 0x3BC990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BC998u);
        ctx->pc = 0x3BC994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC990u;
        // 0x3bc994: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC990u, 0x3BC998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BC998u;
label_3bc998:
    // 0x3bc998: 0x58400018  blezl       $v0, . + 4 + (0x18 << 2)
label_3bc99c:
    if (ctx->pc == 0x3BC99Cu) {
        ctx->pc = 0x3BC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC998u;
        // 0x3bc99c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC9A0u;
        goto label_3bc9a0;
    }
    ctx->pc = 0x3BC998u;
    {
        const bool branch_taken_0x3bc998 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3bc998) {
            ctx->pc = 0x3BC99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC998u;
            // 0x3bc99c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC9FCu;
            goto label_3bc9fc;
        }
    }
    ctx->pc = 0x3BC9A0u;
label_3bc9a0:
    // 0x3bc9a0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3bc9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3bc9a4:
    // 0x3bc9a4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x3bc9a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc9a8:
    // 0x3bc9a8: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x3bc9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_3bc9ac:
    // 0x3bc9ac: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x3bc9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_3bc9b0:
    // 0x3bc9b0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x3bc9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bc9b4:
    // 0x3bc9b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3bc9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3bc9b8:
    // 0x3bc9b8: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x3bc9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_3bc9bc:
    // 0x3bc9bc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3bc9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_3bc9c0:
    // 0x3bc9c0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3bc9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3bc9c4:
    // 0x3bc9c4: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x3bc9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_3bc9c8:
    // 0x3bc9c8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x3bc9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_3bc9cc:
    // 0x3bc9cc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x3bc9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3bc9d0:
    // 0x3bc9d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3bc9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bc9d4:
    // 0x3bc9d4: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x3bc9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_3bc9d8:
    // 0x3bc9d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3bc9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3bc9dc:
    // 0x3bc9dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3bc9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3bc9e0:
    // 0x3bc9e0: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x3bc9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_3bc9e4:
    // 0x3bc9e4: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x3bc9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_3bc9e8:
    // 0x3bc9e8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x3bc9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bc9ec:
    // 0x3bc9ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3bc9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3bc9f0:
    // 0x3bc9f0: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x3bc9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_3bc9f4:
    // 0x3bc9f4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3bc9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_3bc9f8:
    // 0x3bc9f8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3bc9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bc9fc:
    // 0x3bc9fc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3bc9fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3bca00:
    // 0x3bca00: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x3bca00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3bca04:
    // 0x3bca04: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
label_3bca08:
    if (ctx->pc == 0x3BCA08u) {
        ctx->pc = 0x3BCA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA04u;
        // 0x3bca08: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCA0Cu;
        goto label_3bca0c;
    }
    ctx->pc = 0x3BCA04u;
    {
        const bool branch_taken_0x3bca04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bca04) {
            ctx->pc = 0x3BCA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCA04u;
            // 0x3bca08: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bc960;
        }
    }
    ctx->pc = 0x3BCA0Cu;
label_3bca0c:
    // 0x3bca0c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3bca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bca10:
    // 0x3bca10: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x3bca10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3bca14:
    // 0x3bca14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3bca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3bca18:
    // 0x3bca18: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3bca18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3bca1c:
    // 0x3bca1c: 0x5440ffc2  bnel        $v0, $zero, . + 4 + (-0x3E << 2)
label_3bca20:
    if (ctx->pc == 0x3BCA20u) {
        ctx->pc = 0x3BCA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA1Cu;
        // 0x3bca20: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCA24u;
        goto label_3bca24;
    }
    ctx->pc = 0x3BCA1Cu;
    {
        const bool branch_taken_0x3bca1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bca1c) {
            ctx->pc = 0x3BCA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCA1Cu;
            // 0x3bca20: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bc928;
        }
    }
    ctx->pc = 0x3BCA24u;
label_3bca24:
    // 0x3bca24: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3bca24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3bca28:
    // 0x3bca28: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3bca28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3bca2c:
    // 0x3bca2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3bca2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bca30:
    // 0x3bca30: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3bca30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bca34:
    // 0x3bca34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3bca34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bca38:
    // 0x3bca38: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3bca38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bca3c:
    // 0x3bca3c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3bca3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bca40:
    // 0x3bca40: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3bca40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bca44:
    // 0x3bca44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bca44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bca48:
    // 0x3bca48: 0x3e00008  jr          $ra
label_3bca4c:
    if (ctx->pc == 0x3BCA4Cu) {
        ctx->pc = 0x3BCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA48u;
        // 0x3bca4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCA50u;
        goto label_fallthrough_0x3bca48;
    }
    ctx->pc = 0x3BCA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA48u;
        // 0x3bca4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bca48:
    ctx->pc = 0x3BCA50u;
}
