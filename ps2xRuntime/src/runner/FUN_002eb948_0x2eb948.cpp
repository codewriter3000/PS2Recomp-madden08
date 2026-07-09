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

// Function: FUN_002eb948
// Address: 0x2eb948 - 0x2ebb0c
void FUN_002eb948_0x2eb948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb948_0x2eb948");
#endif

    switch (ctx->pc) {
        case 0x2eb948u: goto label_2eb948;
        case 0x2eb94cu: goto label_2eb94c;
        case 0x2eb950u: goto label_2eb950;
        case 0x2eb954u: goto label_2eb954;
        case 0x2eb958u: goto label_2eb958;
        case 0x2eb95cu: goto label_2eb95c;
        case 0x2eb960u: goto label_2eb960;
        case 0x2eb964u: goto label_2eb964;
        case 0x2eb968u: goto label_2eb968;
        case 0x2eb96cu: goto label_2eb96c;
        case 0x2eb970u: goto label_2eb970;
        case 0x2eb974u: goto label_2eb974;
        case 0x2eb978u: goto label_2eb978;
        case 0x2eb97cu: goto label_2eb97c;
        case 0x2eb980u: goto label_2eb980;
        case 0x2eb984u: goto label_2eb984;
        case 0x2eb988u: goto label_2eb988;
        case 0x2eb98cu: goto label_2eb98c;
        case 0x2eb990u: goto label_2eb990;
        case 0x2eb994u: goto label_2eb994;
        case 0x2eb998u: goto label_2eb998;
        case 0x2eb99cu: goto label_2eb99c;
        case 0x2eb9a0u: goto label_2eb9a0;
        case 0x2eb9a4u: goto label_2eb9a4;
        case 0x2eb9a8u: goto label_2eb9a8;
        case 0x2eb9acu: goto label_2eb9ac;
        case 0x2eb9b0u: goto label_2eb9b0;
        case 0x2eb9b4u: goto label_2eb9b4;
        case 0x2eb9b8u: goto label_2eb9b8;
        case 0x2eb9bcu: goto label_2eb9bc;
        case 0x2eb9c0u: goto label_2eb9c0;
        case 0x2eb9c4u: goto label_2eb9c4;
        case 0x2eb9c8u: goto label_2eb9c8;
        case 0x2eb9ccu: goto label_2eb9cc;
        case 0x2eb9d0u: goto label_2eb9d0;
        case 0x2eb9d4u: goto label_2eb9d4;
        case 0x2eb9d8u: goto label_2eb9d8;
        case 0x2eb9dcu: goto label_2eb9dc;
        case 0x2eb9e0u: goto label_2eb9e0;
        case 0x2eb9e4u: goto label_2eb9e4;
        case 0x2eb9e8u: goto label_2eb9e8;
        case 0x2eb9ecu: goto label_2eb9ec;
        case 0x2eb9f0u: goto label_2eb9f0;
        case 0x2eb9f4u: goto label_2eb9f4;
        case 0x2eb9f8u: goto label_2eb9f8;
        case 0x2eb9fcu: goto label_2eb9fc;
        case 0x2eba00u: goto label_2eba00;
        case 0x2eba04u: goto label_2eba04;
        case 0x2eba08u: goto label_2eba08;
        case 0x2eba0cu: goto label_2eba0c;
        case 0x2eba10u: goto label_2eba10;
        case 0x2eba14u: goto label_2eba14;
        case 0x2eba18u: goto label_2eba18;
        case 0x2eba1cu: goto label_2eba1c;
        case 0x2eba20u: goto label_2eba20;
        case 0x2eba24u: goto label_2eba24;
        case 0x2eba28u: goto label_2eba28;
        case 0x2eba2cu: goto label_2eba2c;
        case 0x2eba30u: goto label_2eba30;
        case 0x2eba34u: goto label_2eba34;
        case 0x2eba38u: goto label_2eba38;
        case 0x2eba3cu: goto label_2eba3c;
        case 0x2eba40u: goto label_2eba40;
        case 0x2eba44u: goto label_2eba44;
        case 0x2eba48u: goto label_2eba48;
        case 0x2eba4cu: goto label_2eba4c;
        case 0x2eba50u: goto label_2eba50;
        case 0x2eba54u: goto label_2eba54;
        case 0x2eba58u: goto label_2eba58;
        case 0x2eba5cu: goto label_2eba5c;
        case 0x2eba60u: goto label_2eba60;
        case 0x2eba64u: goto label_2eba64;
        case 0x2eba68u: goto label_2eba68;
        case 0x2eba6cu: goto label_2eba6c;
        case 0x2eba70u: goto label_2eba70;
        case 0x2eba74u: goto label_2eba74;
        case 0x2eba78u: goto label_2eba78;
        case 0x2eba7cu: goto label_2eba7c;
        case 0x2eba80u: goto label_2eba80;
        case 0x2eba84u: goto label_2eba84;
        case 0x2eba88u: goto label_2eba88;
        case 0x2eba8cu: goto label_2eba8c;
        case 0x2eba90u: goto label_2eba90;
        case 0x2eba94u: goto label_2eba94;
        case 0x2eba98u: goto label_2eba98;
        case 0x2eba9cu: goto label_2eba9c;
        case 0x2ebaa0u: goto label_2ebaa0;
        case 0x2ebaa4u: goto label_2ebaa4;
        case 0x2ebaa8u: goto label_2ebaa8;
        case 0x2ebaacu: goto label_2ebaac;
        case 0x2ebab0u: goto label_2ebab0;
        case 0x2ebab4u: goto label_2ebab4;
        case 0x2ebab8u: goto label_2ebab8;
        case 0x2ebabcu: goto label_2ebabc;
        case 0x2ebac0u: goto label_2ebac0;
        case 0x2ebac4u: goto label_2ebac4;
        case 0x2ebac8u: goto label_2ebac8;
        case 0x2ebaccu: goto label_2ebacc;
        case 0x2ebad0u: goto label_2ebad0;
        case 0x2ebad4u: goto label_2ebad4;
        case 0x2ebad8u: goto label_2ebad8;
        case 0x2ebadcu: goto label_2ebadc;
        case 0x2ebae0u: goto label_2ebae0;
        case 0x2ebae4u: goto label_2ebae4;
        case 0x2ebae8u: goto label_2ebae8;
        case 0x2ebaecu: goto label_2ebaec;
        case 0x2ebaf0u: goto label_2ebaf0;
        case 0x2ebaf4u: goto label_2ebaf4;
        case 0x2ebaf8u: goto label_2ebaf8;
        case 0x2ebafcu: goto label_2ebafc;
        case 0x2ebb00u: goto label_2ebb00;
        case 0x2ebb04u: goto label_2ebb04;
        case 0x2ebb08u: goto label_2ebb08;
        default: break;
    }

    ctx->pc = 0x2eb948u;

label_2eb948:
    // 0x2eb948: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2eb948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2eb94c:
    // 0x2eb94c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2eb94cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2eb950:
    // 0x2eb950: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2eb950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2eb954:
    // 0x2eb954: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2eb954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2eb958:
    // 0x2eb958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2eb958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2eb95c:
    // 0x2eb95c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eb95cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb960:
    // 0x2eb960: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2eb960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2eb964:
    // 0x2eb964: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2eb964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2eb968:
    // 0x2eb968: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2eb968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2eb96c:
    // 0x2eb96c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2eb96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2eb970:
    // 0x2eb970: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eb970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2eb974:
    // 0x2eb974: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x2eb974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
label_2eb978:
    // 0x2eb978: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2eb978u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2eb97c:
    // 0x2eb97c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2eb97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2eb980:
    // 0x2eb980: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2eb980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2eb984:
    // 0x2eb984: 0x65a024  and         $s4, $v1, $a1
    ctx->pc = 0x2eb984u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2eb988:
    // 0x2eb988: 0x26820004  addiu       $v0, $s4, 0x4
    ctx->pc = 0x2eb988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_2eb98c:
    // 0x2eb98c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2eb990:
    if (ctx->pc == 0x2EB990u) {
        ctx->pc = 0x2EB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB98Cu;
        // 0x2eb990: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB994u;
        goto label_2eb994;
    }
    ctx->pc = 0x2EB98Cu;
    {
        const bool branch_taken_0x2eb98c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB98Cu;
        // 0x2eb990: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb98c) {
            ctx->pc = 0x2EBA18u;
            goto label_2eba18;
        }
    }
    ctx->pc = 0x2EB994u;
label_2eb994:
    // 0x2eb994: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2eb994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eb998:
    // 0x2eb998: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb99c:
    // 0x2eb99c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2eb99cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2eb9a0:
    // 0x2eb9a0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eb9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eb9a4:
    // 0x2eb9a4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2eb9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eb9a8:
    // 0x2eb9a8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eb9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eb9ac:
    // 0x2eb9ac: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2eb9acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2eb9b0:
    // 0x2eb9b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2eb9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2eb9b4:
    // 0x2eb9b4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2eb9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eb9b8:
    // 0x2eb9b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2eb9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eb9bc:
    // 0x2eb9bc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eb9bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eb9c0:
    // 0x2eb9c0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eb9c4:
    if (ctx->pc == 0x2EB9C4u) {
        ctx->pc = 0x2EB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB9C0u;
        // 0x2eb9c4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB9C8u;
        goto label_2eb9c8;
    }
    ctx->pc = 0x2EB9C0u;
    {
        const bool branch_taken_0x2eb9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb9c0) {
            ctx->pc = 0x2EB9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB9C0u;
            // 0x2eb9c4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB9DCu;
            goto label_2eb9dc;
        }
    }
    ctx->pc = 0x2EB9C8u;
label_2eb9c8:
    // 0x2eb9c8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eb9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eb9cc:
    // 0x2eb9cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eb9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eb9d0:
    // 0x2eb9d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eb9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eb9d4:
    // 0x2eb9d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2eb9d8:
    if (ctx->pc == 0x2EB9D8u) {
        ctx->pc = 0x2EB9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB9D4u;
        // 0x2eb9d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB9DCu;
        goto label_2eb9dc;
    }
    ctx->pc = 0x2EB9D4u;
    {
        const bool branch_taken_0x2eb9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB9D4u;
        // 0x2eb9d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb9d4) {
            ctx->pc = 0x2EB9F0u;
            goto label_2eb9f0;
        }
    }
    ctx->pc = 0x2EB9DCu;
label_2eb9dc:
    // 0x2eb9dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eb9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eb9e0:
    // 0x2eb9e0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eb9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eb9e4:
    // 0x2eb9e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eb9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eb9e8:
    // 0x2eb9e8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2eb9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2eb9ec:
    // 0x2eb9ec: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2eb9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2eb9f0:
    // 0x2eb9f0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2eb9f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2eb9f4:
    // 0x2eb9f4: 0xc0c9d22  jal         func_327488
label_2eb9f8:
    if (ctx->pc == 0x2EB9F8u) {
        ctx->pc = 0x2EB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB9F4u;
        // 0x2eb9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB9FCu;
        goto label_2eb9fc;
    }
    ctx->pc = 0x2EB9F4u;
    SET_GPR_U32(ctx, 31, 0x2EB9FCu);
    ctx->pc = 0x2EB9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB9F4u;
    // 0x2eb9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2EB9F4u, 0x2EB9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB9FCu;
label_2eb9fc:
    // 0x2eb9fc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2eba00:
    if (ctx->pc == 0x2EBA00u) {
        ctx->pc = 0x2EBA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB9FCu;
        // 0x2eba00: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA04u;
        goto label_2eba04;
    }
    ctx->pc = 0x2EB9FCu;
    {
        const bool branch_taken_0x2eb9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb9fc) {
            ctx->pc = 0x2EBA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB9FCu;
            // 0x2eba00: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBA38u;
            goto label_2eba38;
        }
    }
    ctx->pc = 0x2EBA04u;
label_2eba04:
    // 0x2eba04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2eba08:
    // 0x2eba08: 0xc0c7c90  jal         func_31F240
label_2eba0c:
    if (ctx->pc == 0x2EBA0Cu) {
        ctx->pc = 0x2EBA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA08u;
        // 0x2eba0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA10u;
        goto label_2eba10;
    }
    ctx->pc = 0x2EBA08u;
    SET_GPR_U32(ctx, 31, 0x2EBA10u);
    ctx->pc = 0x2EBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBA08u;
    // 0x2eba0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2EBA08u, 0x2EBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBA10u;
label_2eba10:
    // 0x2eba10: 0x10000009  b           . + 4 + (0x9 << 2)
label_2eba14:
    if (ctx->pc == 0x2EBA14u) {
        ctx->pc = 0x2EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA10u;
        // 0x2eba14: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA18u;
        goto label_2eba18;
    }
    ctx->pc = 0x2EBA10u;
    {
        const bool branch_taken_0x2eba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA10u;
        // 0x2eba14: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eba10) {
            ctx->pc = 0x2EBA38u;
            goto label_2eba38;
        }
    }
    ctx->pc = 0x2EBA18u;
label_2eba18:
    // 0x2eba18: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eba18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eba1c:
    // 0x2eba1c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eba20:
    // 0x2eba20: 0x40f809  jalr        $v0
label_2eba24:
    if (ctx->pc == 0x2EBA24u) {
        ctx->pc = 0x2EBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA20u;
        // 0x2eba24: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA28u;
        goto label_2eba28;
    }
    ctx->pc = 0x2EBA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EBA28u);
        ctx->pc = 0x2EBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA20u;
        // 0x2eba24: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBA20u, 0x2EBA28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBA28u;
label_2eba28:
    // 0x2eba28: 0xc0c4dba  jal         func_3136E8
label_2eba2c:
    if (ctx->pc == 0x2EBA2Cu) {
        ctx->pc = 0x2EBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA28u;
        // 0x2eba2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA30u;
        goto label_2eba30;
    }
    ctx->pc = 0x2EBA28u;
    SET_GPR_U32(ctx, 31, 0x2EBA30u);
    ctx->pc = 0x2EBA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBA28u;
    // 0x2eba2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2EBA28u, 0x2EBA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBA30u;
label_2eba30:
    // 0x2eba30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eba30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eba34:
    // 0x2eba34: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x2eba34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2eba38:
    // 0x2eba38: 0xc0c81fc  jal         func_3207F0
label_2eba3c:
    if (ctx->pc == 0x2EBA3Cu) {
        ctx->pc = 0x2EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA38u;
        // 0x2eba3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA40u;
        goto label_2eba40;
    }
    ctx->pc = 0x2EBA38u;
    SET_GPR_U32(ctx, 31, 0x2EBA40u);
    ctx->pc = 0x2EBA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBA38u;
    // 0x2eba3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2EBA38u, 0x2EBA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBA40u;
label_2eba40:
    // 0x2eba40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2eba40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eba44:
    // 0x2eba44: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2eba44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2eba48:
    // 0x2eba48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eba48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eba4c:
    // 0x2eba4c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2eba4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2eba50:
    // 0x2eba50: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2eba50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eba54:
    // 0x2eba54: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eba54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eba58:
    // 0x2eba58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eba5c:
    // 0x2eba5c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eba5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eba60:
    // 0x2eba60: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eba64:
    if (ctx->pc == 0x2EBA64u) {
        ctx->pc = 0x2EBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA60u;
        // 0x2eba64: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA68u;
        goto label_2eba68;
    }
    ctx->pc = 0x2EBA60u;
    {
        const bool branch_taken_0x2eba60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA60u;
        // 0x2eba64: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eba60) {
            ctx->pc = 0x2EBA7Cu;
            goto label_2eba7c;
        }
    }
    ctx->pc = 0x2EBA68u;
label_2eba68:
    // 0x2eba68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eba68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eba6c:
    // 0x2eba6c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eba70:
    // 0x2eba70: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eba70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eba74:
    // 0x2eba74: 0xa0f809  jalr        $a1
label_2eba78:
    if (ctx->pc == 0x2EBA78u) {
        ctx->pc = 0x2EBA7Cu;
        goto label_2eba7c;
    }
    ctx->pc = 0x2EBA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EBA7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBA74u, 0x2EBA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBA7Cu;
label_2eba7c:
    // 0x2eba7c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2eba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eba80:
    // 0x2eba80: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2eba80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2eba84:
    // 0x2eba84: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2eba84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eba88:
    // 0x2eba88: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eba88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eba8c:
    // 0x2eba8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eba90:
    // 0x2eba90: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eba90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eba94:
    // 0x2eba94: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eba98:
    if (ctx->pc == 0x2EBA98u) {
        ctx->pc = 0x2EBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA94u;
        // 0x2eba98: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBA9Cu;
        goto label_2eba9c;
    }
    ctx->pc = 0x2EBA94u;
    {
        const bool branch_taken_0x2eba94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBA94u;
        // 0x2eba98: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eba94) {
            ctx->pc = 0x2EBAB0u;
            goto label_2ebab0;
        }
    }
    ctx->pc = 0x2EBA9Cu;
label_2eba9c:
    // 0x2eba9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ebaa0:
    // 0x2ebaa0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ebaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ebaa4:
    // 0x2ebaa4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ebaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ebaa8:
    // 0x2ebaa8: 0xa0f809  jalr        $a1
label_2ebaac:
    if (ctx->pc == 0x2EBAACu) {
        ctx->pc = 0x2EBAB0u;
        goto label_2ebab0;
    }
    ctx->pc = 0x2EBAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EBAB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBAA8u, 0x2EBAB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBAB0u;
label_2ebab0:
    // 0x2ebab0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ebab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ebab4:
    // 0x2ebab4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2ebab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ebab8:
    // 0x2ebab8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ebab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ebabc:
    // 0x2ebabc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ebabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ebac0:
    // 0x2ebac0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ebac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ebac4:
    // 0x2ebac4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2ebac4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2ebac8:
    // 0x2ebac8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2ebac8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2ebacc:
    // 0x2ebacc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ebaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ebad0:
    // 0x2ebad0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ebad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ebad4:
    // 0x2ebad4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ebad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ebad8:
    // 0x2ebad8: 0x60f809  jalr        $v1
label_2ebadc:
    if (ctx->pc == 0x2EBADCu) {
        ctx->pc = 0x2EBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBAD8u;
        // 0x2ebadc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBAE0u;
        goto label_2ebae0;
    }
    ctx->pc = 0x2EBAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EBAE0u);
        ctx->pc = 0x2EBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBAD8u;
        // 0x2ebadc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBAD8u, 0x2EBAE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBAE0u;
label_2ebae0:
    // 0x2ebae0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ebae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ebae4:
    // 0x2ebae4: 0xc0b9ab4  jal         func_2E6AD0
label_2ebae8:
    if (ctx->pc == 0x2EBAE8u) {
        ctx->pc = 0x2EBAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBAE4u;
        // 0x2ebae8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBAECu;
        goto label_2ebaec;
    }
    ctx->pc = 0x2EBAE4u;
    SET_GPR_U32(ctx, 31, 0x2EBAECu);
    ctx->pc = 0x2EBAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBAE4u;
    // 0x2ebae8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E6AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E6AD0u, 0x2EBAE4u, 0x2EBAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBAECu;
label_2ebaec:
    // 0x2ebaec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2ebaecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ebaf0:
    // 0x2ebaf0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2ebaf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ebaf4:
    // 0x2ebaf4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2ebaf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ebaf8:
    // 0x2ebaf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ebaf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ebafc:
    // 0x2ebafc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2ebafcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ebb00:
    // 0x2ebb00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ebb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ebb04:
    // 0x2ebb04: 0x3e00008  jr          $ra
label_2ebb08:
    if (ctx->pc == 0x2EBB08u) {
        ctx->pc = 0x2EBB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB04u;
        // 0x2ebb08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBB0Cu;
        goto label_fallthrough_0x2ebb04;
    }
    ctx->pc = 0x2EBB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB04u;
        // 0x2ebb08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ebb04:
    ctx->pc = 0x2EBB0Cu;
}
