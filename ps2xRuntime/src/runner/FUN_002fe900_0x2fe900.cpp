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

// Function: FUN_002fe900
// Address: 0x2fe900 - 0x2fe9e0
void FUN_002fe900_0x2fe900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fe900_0x2fe900");
#endif

    switch (ctx->pc) {
        case 0x2fe900u: goto label_2fe900;
        case 0x2fe904u: goto label_2fe904;
        case 0x2fe908u: goto label_2fe908;
        case 0x2fe90cu: goto label_2fe90c;
        case 0x2fe910u: goto label_2fe910;
        case 0x2fe914u: goto label_2fe914;
        case 0x2fe918u: goto label_2fe918;
        case 0x2fe91cu: goto label_2fe91c;
        case 0x2fe920u: goto label_2fe920;
        case 0x2fe924u: goto label_2fe924;
        case 0x2fe928u: goto label_2fe928;
        case 0x2fe92cu: goto label_2fe92c;
        case 0x2fe930u: goto label_2fe930;
        case 0x2fe934u: goto label_2fe934;
        case 0x2fe938u: goto label_2fe938;
        case 0x2fe93cu: goto label_2fe93c;
        case 0x2fe940u: goto label_2fe940;
        case 0x2fe944u: goto label_2fe944;
        case 0x2fe948u: goto label_2fe948;
        case 0x2fe94cu: goto label_2fe94c;
        case 0x2fe950u: goto label_2fe950;
        case 0x2fe954u: goto label_2fe954;
        case 0x2fe958u: goto label_2fe958;
        case 0x2fe95cu: goto label_2fe95c;
        case 0x2fe960u: goto label_2fe960;
        case 0x2fe964u: goto label_2fe964;
        case 0x2fe968u: goto label_2fe968;
        case 0x2fe96cu: goto label_2fe96c;
        case 0x2fe970u: goto label_2fe970;
        case 0x2fe974u: goto label_2fe974;
        case 0x2fe978u: goto label_2fe978;
        case 0x2fe97cu: goto label_2fe97c;
        case 0x2fe980u: goto label_2fe980;
        case 0x2fe984u: goto label_2fe984;
        case 0x2fe988u: goto label_2fe988;
        case 0x2fe98cu: goto label_2fe98c;
        case 0x2fe990u: goto label_2fe990;
        case 0x2fe994u: goto label_2fe994;
        case 0x2fe998u: goto label_2fe998;
        case 0x2fe99cu: goto label_2fe99c;
        case 0x2fe9a0u: goto label_2fe9a0;
        case 0x2fe9a4u: goto label_2fe9a4;
        case 0x2fe9a8u: goto label_2fe9a8;
        case 0x2fe9acu: goto label_2fe9ac;
        case 0x2fe9b0u: goto label_2fe9b0;
        case 0x2fe9b4u: goto label_2fe9b4;
        case 0x2fe9b8u: goto label_2fe9b8;
        case 0x2fe9bcu: goto label_2fe9bc;
        case 0x2fe9c0u: goto label_2fe9c0;
        case 0x2fe9c4u: goto label_2fe9c4;
        case 0x2fe9c8u: goto label_2fe9c8;
        case 0x2fe9ccu: goto label_2fe9cc;
        case 0x2fe9d0u: goto label_2fe9d0;
        case 0x2fe9d4u: goto label_2fe9d4;
        case 0x2fe9d8u: goto label_2fe9d8;
        case 0x2fe9dcu: goto label_2fe9dc;
        default: break;
    }

    ctx->pc = 0x2fe900u;

label_2fe900:
    // 0x2fe900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fe900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fe904:
    // 0x2fe904: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fe904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fe908:
    // 0x2fe908: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fe90c:
    // 0x2fe90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fe90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fe910:
    // 0x2fe910: 0x8c87002c  lw          $a3, 0x2C($a0)
    ctx->pc = 0x2fe910u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_2fe914:
    // 0x2fe914: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x2fe914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_2fe918:
    // 0x2fe918: 0xc0bf8ae  jal         func_2FE2B8
label_2fe91c:
    if (ctx->pc == 0x2FE91Cu) {
        ctx->pc = 0x2FE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE918u;
        // 0x2fe91c: 0x8c860030  lw          $a2, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE920u;
        goto label_2fe920;
    }
    ctx->pc = 0x2FE918u;
    SET_GPR_U32(ctx, 31, 0x2FE920u);
    ctx->pc = 0x2FE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE918u;
    // 0x2fe91c: 0x8c860030  lw          $a2, 0x30($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE2B8u, 0x2FE918u, 0x2FE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE920u;
label_2fe920:
    // 0x2fe920: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fe920u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fe924:
    // 0x2fe924: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2fe924u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2fe928:
    // 0x2fe928: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fe92c:
    if (ctx->pc == 0x2FE92Cu) {
        ctx->pc = 0x2FE92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE928u;
        // 0x2fe92c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE930u;
        goto label_2fe930;
    }
    ctx->pc = 0x2FE928u;
    {
        const bool branch_taken_0x2fe928 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE928u;
        // 0x2fe92c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe928) {
            ctx->pc = 0x2FE998u;
            goto label_2fe998;
        }
    }
    ctx->pc = 0x2FE930u;
label_2fe930:
    // 0x2fe930: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fe930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fe934:
    // 0x2fe934: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fe934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fe938:
    // 0x2fe938: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fe938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fe93c:
    // 0x2fe93c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fe93cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fe940:
    // 0x2fe940: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fe940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fe944:
    // 0x2fe944: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fe944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fe948:
    // 0x2fe948: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2fe948u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2fe94c:
    // 0x2fe94c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fe94cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fe950:
    // 0x2fe950: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fe950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fe954:
    // 0x2fe954: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fe954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fe958:
    // 0x2fe958: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fe958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fe95c:
    // 0x2fe95c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fe960:
    if (ctx->pc == 0x2FE960u) {
        ctx->pc = 0x2FE960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE95Cu;
        // 0x2fe960: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE964u;
        goto label_2fe964;
    }
    ctx->pc = 0x2FE95Cu;
    {
        const bool branch_taken_0x2fe95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe95c) {
            ctx->pc = 0x2FE960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE95Cu;
            // 0x2fe960: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE978u;
            goto label_2fe978;
        }
    }
    ctx->pc = 0x2FE964u;
label_2fe964:
    // 0x2fe964: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fe964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fe968:
    // 0x2fe968: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fe968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fe96c:
    // 0x2fe96c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fe96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fe970:
    // 0x2fe970: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fe974:
    if (ctx->pc == 0x2FE974u) {
        ctx->pc = 0x2FE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE970u;
        // 0x2fe974: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE978u;
        goto label_2fe978;
    }
    ctx->pc = 0x2FE970u;
    {
        const bool branch_taken_0x2fe970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE970u;
        // 0x2fe974: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe970) {
            ctx->pc = 0x2FE98Cu;
            goto label_2fe98c;
        }
    }
    ctx->pc = 0x2FE978u;
label_2fe978:
    // 0x2fe978: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fe978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fe97c:
    // 0x2fe97c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fe97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fe980:
    // 0x2fe980: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fe980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fe984:
    // 0x2fe984: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2fe984u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2fe988:
    // 0x2fe988: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2fe988u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2fe98c:
    // 0x2fe98c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fe98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fe990:
    // 0x2fe990: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fe994:
    if (ctx->pc == 0x2FE994u) {
        ctx->pc = 0x2FE994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE990u;
        // 0x2fe994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE998u;
        goto label_2fe998;
    }
    ctx->pc = 0x2FE990u;
    {
        const bool branch_taken_0x2fe990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE990u;
        // 0x2fe994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe990) {
            ctx->pc = 0x2FE9CCu;
            goto label_2fe9cc;
        }
    }
    ctx->pc = 0x2FE998u;
label_2fe998:
    // 0x2fe998: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fe998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fe99c:
    // 0x2fe99c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fe99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fe9a0:
    // 0x2fe9a0: 0x40f809  jalr        $v0
label_2fe9a4:
    if (ctx->pc == 0x2FE9A4u) {
        ctx->pc = 0x2FE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9A0u;
        // 0x2fe9a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE9A8u;
        goto label_2fe9a8;
    }
    ctx->pc = 0x2FE9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FE9A8u);
        ctx->pc = 0x2FE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9A0u;
        // 0x2fe9a4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE9A0u, 0x2FE9A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FE9A8u;
label_2fe9a8:
    // 0x2fe9a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fe9a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fe9ac:
    // 0x2fe9ac: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fe9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fe9b0:
    // 0x2fe9b0: 0xc0ca318  jal         func_328C60
label_2fe9b4:
    if (ctx->pc == 0x2FE9B4u) {
        ctx->pc = 0x2FE9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9B0u;
        // 0x2fe9b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE9B8u;
        goto label_2fe9b8;
    }
    ctx->pc = 0x2FE9B0u;
    SET_GPR_U32(ctx, 31, 0x2FE9B8u);
    ctx->pc = 0x2FE9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE9B0u;
    // 0x2fe9b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FE9B0u, 0x2FE9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE9B8u;
label_2fe9b8:
    // 0x2fe9b8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fe9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fe9bc:
    // 0x2fe9bc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fe9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fe9c0:
    // 0x2fe9c0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fe9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fe9c4:
    // 0x2fe9c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fe9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fe9c8:
    // 0x2fe9c8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fe9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fe9cc:
    // 0x2fe9cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fe9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fe9d0:
    // 0x2fe9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fe9d4:
    // 0x2fe9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fe9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fe9d8:
    // 0x2fe9d8: 0x3e00008  jr          $ra
label_2fe9dc:
    if (ctx->pc == 0x2FE9DCu) {
        ctx->pc = 0x2FE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9D8u;
        // 0x2fe9dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE9E0u;
        goto label_fallthrough_0x2fe9d8;
    }
    ctx->pc = 0x2FE9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9D8u;
        // 0x2fe9dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fe9d8:
    ctx->pc = 0x2FE9E0u;
}
