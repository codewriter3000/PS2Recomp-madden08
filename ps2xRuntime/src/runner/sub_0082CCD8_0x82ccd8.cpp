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

// Function: sub_0082CCD8
// Address: 0x82ccd8 - 0x82cfb8
void sub_0082CCD8_0x82ccd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082CCD8_0x82ccd8");
#endif

    switch (ctx->pc) {
        case 0x82cd10u: goto label_82cd10;
        case 0x82cd18u: goto label_82cd18;
        case 0x82cd34u: goto label_82cd34;
        case 0x82cdd4u: goto label_82cdd4;
        case 0x82cdf8u: goto label_82cdf8;
        case 0x82ce10u: goto label_82ce10;
        case 0x82ced8u: goto label_82ced8;
        case 0x82cf34u: goto label_82cf34;
        case 0x82cf58u: goto label_82cf58;
        case 0x82cf6cu: goto label_82cf6c;
        default: break;
    }

    ctx->pc = 0x82ccd8u;

    // 0x82ccd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x82ccd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x82ccdc: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82ccdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82cce0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82cce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82cce4: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x82cce4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x82cce8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82cce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82ccec: 0x3c143000  lui         $s4, 0x3000
    ctx->pc = 0x82ccecu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)12288 << 16));
    // 0x82ccf0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82ccf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82ccf4: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x82ccf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x82ccf8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82ccf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82ccfc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x82ccfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cd00: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x82cd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x82cd04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82cd04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cd08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82cd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82cd0c: 0x0  nop
    ctx->pc = 0x82cd0cu;
    // NOP
label_82cd10:
    // 0x82cd10: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82CD10u;
    SET_GPR_U32(ctx, 31, 0x82CD18u);
    ctx->pc = 0x82CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CD10u;
    // 0x82cd14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82CD10u, 0x82CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CD18u;
label_82cd18:
    // 0x82cd18: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82cd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82cd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cd20: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82cd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82cd24: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x82cd24u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 20)); // MMIO: 0x10000000
    // 0x82cd28: 0xae34082c  sw          $s4, 0x82C($s1)
    ctx->pc = 0x82cd28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 20));
    // 0x82cd2c: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82CD2Cu;
    SET_GPR_U32(ctx, 31, 0x82CD34u);
    ctx->pc = 0x82CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CD2Cu;
    // 0x82cd30: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82CD2Cu, 0x82CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CD34u;
label_82cd34:
    // 0x82cd34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x82cd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cd38: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82cd38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82cd3c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82cd40: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82cd40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82cd44: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82cd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82cd48: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82cd48u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82cd4c: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82cd4cu;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82cd50: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82cd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82cd54: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82cd54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82cd58: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82CD58u;
    {
        const bool branch_taken_0x82cd58 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CD58u;
        // 0x82cd5c: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cd58) {
            ctx->pc = 0x82CD74u;
            goto label_82cd74;
        }
    }
    ctx->pc = 0x82CD60u;
    // 0x82cd60: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x82cd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82cd64: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x82cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x82cd68: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x82cd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x82cd6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82CD6Cu;
    {
        const bool branch_taken_0x82cd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CD6Cu;
        // 0x82cd70: 0xae22084c  sw          $v0, 0x84C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cd6c) {
            ctx->pc = 0x82CD78u;
            goto label_82cd78;
        }
    }
    ctx->pc = 0x82CD74u;
label_82cd74:
    // 0x82cd74: 0xae33084c  sw          $s3, 0x84C($s1)
    ctx->pc = 0x82cd74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 19));
label_82cd78:
    // 0x82cd78: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x82cd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x82cd7c: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x82cd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x82cd80: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x82cd80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x82cd84: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x82cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x82cd88: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x82cd88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82cd8c: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x82cd8cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x82cd90: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x82cd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x82cd94: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x82CD94u;
    {
        const bool branch_taken_0x82cd94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CD94u;
        // 0x82cd98: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cd94) {
            ctx->pc = 0x82CDF8u;
            goto label_82cdf8;
        }
    }
    ctx->pc = 0x82CD9Cu;
    // 0x82cd9c: 0x2e020023  sltiu       $v0, $s0, 0x23
    ctx->pc = 0x82cd9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x82cda0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82CDA0u;
    {
        const bool branch_taken_0x82cda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CDA0u;
        // 0x82cda4: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cda0) {
            ctx->pc = 0x82CDB8u;
            goto label_82cdb8;
        }
    }
    ctx->pc = 0x82CDA8u;
    // 0x82cda8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x82CDA8u;
    {
        const bool branch_taken_0x82cda8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CDA8u;
        // 0x82cdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cda8) {
            ctx->pc = 0x82CDCCu;
            goto label_82cdcc;
        }
    }
    ctx->pc = 0x82CDB0u;
    // 0x82cdb0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x82CDB0u;
    {
        const bool branch_taken_0x82cdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CDB0u;
        // 0x82cdb4: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cdb0) {
            ctx->pc = 0x82CE20u;
            goto label_82ce20;
        }
    }
    ctx->pc = 0x82CDB8u;
label_82cdb8:
    // 0x82cdb8: 0x56020019  bnel        $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x82CDB8u;
    {
        const bool branch_taken_0x82cdb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x82cdb8) {
            ctx->pc = 0x82CDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CDB8u;
            // 0x82cdbc: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CE20u;
            goto label_82ce20;
        }
    }
    ctx->pc = 0x82CDC0u;
    // 0x82cdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82cdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82cdc4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x82CDC4u;
    {
        const bool branch_taken_0x82cdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CDC4u;
        // 0x82cdc8: 0x26520021  addiu       $s2, $s2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cdc4) {
            ctx->pc = 0x82CE24u;
            goto label_82ce24;
        }
    }
    ctx->pc = 0x82CDCCu;
label_82cdcc:
    // 0x82cdcc: 0xc20b488  jal         func_82D220
    ctx->pc = 0x82CDCCu;
    SET_GPR_U32(ctx, 31, 0x82CDD4u);
    ctx->pc = 0x82CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CDCCu;
    // 0x82cdd0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82CDCCu, 0x82CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CDD4u;
label_82cdd4:
    // 0x82cdd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x82cdd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cdd8: 0x8e220858  lw          $v0, 0x858($s1)
    ctx->pc = 0x82cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2136)));
    // 0x82cddc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x82CDDCu;
    {
        const bool branch_taken_0x82cddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CDDCu;
        // 0x82cde0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cddc) {
            ctx->pc = 0x82CE00u;
            goto label_82ce00;
        }
    }
    ctx->pc = 0x82CDE4u;
    // 0x82cde4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82CDE4u;
    {
        const bool branch_taken_0x82cde4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CDE4u;
        // 0x82cde8: 0x26a52ef0  addiu       $a1, $s5, 0x2EF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 12016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cde4) {
            ctx->pc = 0x82CE04u;
            goto label_82ce04;
        }
    }
    ctx->pc = 0x82CDECu;
    // 0x82cdec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82cdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cdf0: 0xc20b4e0  jal         func_82D380
    ctx->pc = 0x82CDF0u;
    SET_GPR_U32(ctx, 31, 0x82CDF8u);
    ctx->pc = 0x82CDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CDF0u;
    // 0x82cdf4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D380u, 0x82CDF0u, 0x82CDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CDF8u;
label_82cdf8:
    // 0x82cdf8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x82CDF8u;
    {
        const bool branch_taken_0x82cdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CDF8u;
        // 0x82cdfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cdf8) {
            ctx->pc = 0x82CE24u;
            goto label_82ce24;
        }
    }
    ctx->pc = 0x82CE00u;
label_82ce00:
    // 0x82ce00: 0x26a52ef0  addiu       $a1, $s5, 0x2EF0
    ctx->pc = 0x82ce00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 12016));
label_82ce04:
    // 0x82ce04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x82ce04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ce08: 0xc20aa9e  jal         func_82AA78
    ctx->pc = 0x82CE08u;
    SET_GPR_U32(ctx, 31, 0x82CE10u);
    ctx->pc = 0x82CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CE08u;
    // 0x82ce0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA78u, 0x82CE08u, 0x82CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CE10u;
label_82ce10:
    // 0x82ce10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ce14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ce18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82CE18u;
    {
        const bool branch_taken_0x82ce18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CE18u;
        // 0x82ce1c: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ce18) {
            ctx->pc = 0x82CE2Cu;
            goto label_82ce2c;
        }
    }
    ctx->pc = 0x82CE20u;
label_82ce20:
    // 0x82ce20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82ce20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82ce24:
    // 0x82ce24: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x82CE24u;
    {
        const bool branch_taken_0x82ce24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CE24u;
        // 0x82ce28: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ce24) {
            ctx->pc = 0x82CD10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82cd10;
        }
    }
    ctx->pc = 0x82CE2Cu;
label_82ce2c:
    // 0x82ce2c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x82ce2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82ce30: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82ce30u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82ce34: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82ce34u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82ce38: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82ce38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82ce3c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82ce3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82ce40: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82ce40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82ce44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82ce44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82ce48: 0x3e00008  jr          $ra
    ctx->pc = 0x82CE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CE48u;
        // 0x82ce4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82CE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82CE50u;
    // 0x82ce50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x82ce50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x82ce54: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82ce54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82ce58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82ce58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82ce5c: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x82ce5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x82ce60: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x82ce60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x82ce64: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x82ce64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x82ce68: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x82ce68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x82ce6c: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x82ce6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x82ce70: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x82ce70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x82ce74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82ce74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ce78: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x82ce78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x82ce7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82ce7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ce80: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82ce80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82ce84: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82ce84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82ce88: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82ce88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82ce8c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82ce8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82ce90: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82ce90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82ce94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x82ce98: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x82ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x82ce9c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x82ce9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x82cea0: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x82CEA0u;
    {
        const bool branch_taken_0x82cea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x82cea0) {
            ctx->pc = 0x82CEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CEA0u;
            // 0x82cea4: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CF88u;
            goto label_82cf88;
        }
    }
    ctx->pc = 0x82CEA8u;
    // 0x82cea8: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x82cea8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x82ceac: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x82ceacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x82ceb0: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x82ceb0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x82ceb4: 0x3c118000  lui         $s1, 0x8000
    ctx->pc = 0x82ceb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x82ceb8: 0x36942020  ori         $s4, $s4, 0x2020
    ctx->pc = 0x82ceb8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)8224);
    // 0x82cebc: 0x3c1e2000  lui         $fp, 0x2000
    ctx->pc = 0x82cebcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)8192 << 16));
    // 0x82cec0: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x82cec0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x82cec4: 0x3c164000  lui         $s6, 0x4000
    ctx->pc = 0x82cec4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
    // 0x82cec8: 0x3673b420  ori         $s3, $s3, 0xB420
    ctx->pc = 0x82cec8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46112);
    // 0x82cecc: 0x36522010  ori         $s2, $s2, 0x2010
    ctx->pc = 0x82ceccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8208);
    // 0x82ced0: 0x36314000  ori         $s1, $s1, 0x4000
    ctx->pc = 0x82ced0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x82ced4: 0x3c158000  lui         $s5, 0x8000
    ctx->pc = 0x82ced4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32768 << 16));
label_82ced8:
    // 0x82ced8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x82ced8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x82cedc: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x82cedcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x82cee0: 0x8e05082c  lw          $a1, 0x82C($s0)
    ctx->pc = 0x82cee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2092)));
    // 0x82cee4: 0x3083ff00  andi        $v1, $a0, 0xFF00
    ctx->pc = 0x82cee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x82cee8: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x82cee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x82ceec: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x82ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x82cef0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x82cef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x82cef4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x82cef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82cef8: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x82cef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x82cefc: 0x10be0005  beq         $a1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x82CEFCu;
    {
        const bool branch_taken_0x82cefc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x82CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CEFCu;
        // 0x82cf00: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cefc) {
            ctx->pc = 0x82CF14u;
            goto label_82cf14;
        }
    }
    ctx->pc = 0x82CF04u;
    // 0x82cf04: 0x50b70004  beql        $a1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x82CF04u;
    {
        const bool branch_taken_0x82cf04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x82cf04) {
            ctx->pc = 0x82CF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CF04u;
            // 0x82cf08: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CF18u;
            goto label_82cf18;
        }
    }
    ctx->pc = 0x82CF0Cu;
    // 0x82cf0c: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x82CF0Cu;
    {
        const bool branch_taken_0x82cf0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x82cf0c) {
            ctx->pc = 0x82CF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CF0Cu;
            // 0x82cf10: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CF44u;
            goto label_82cf44;
        }
    }
    ctx->pc = 0x82CF14u;
label_82cf14:
    // 0x82cf14: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x82cf14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_82cf18:
    // 0x82cf18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82CF18u;
    {
        const bool branch_taken_0x82cf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CF18u;
        // 0x82cf1c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cf18) {
            ctx->pc = 0x82CF44u;
            goto label_82cf44;
        }
    }
    ctx->pc = 0x82CF20u;
    // 0x82cf20: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82cf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82cf24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82CF24u;
    {
        const bool branch_taken_0x82cf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CF24u;
        // 0x82cf28: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cf24) {
            ctx->pc = 0x82CF44u;
            goto label_82cf44;
        }
    }
    ctx->pc = 0x82CF2Cu;
    // 0x82cf2c: 0xc20a48a  jal         func_829228
    ctx->pc = 0x82CF2Cu;
    SET_GPR_U32(ctx, 31, 0x82CF34u);
    ctx->pc = 0x82CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CF2Cu;
    // 0x82cf30: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829228u, 0x82CF2Cu, 0x82CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CF34u;
label_82cf34:
    // 0x82cf34: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x82cf34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x82cf38: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x82CF38u;
    {
        const bool branch_taken_0x82cf38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CF38u;
        // 0x82cf3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cf38) {
            ctx->pc = 0x82CF64u;
            goto label_82cf64;
        }
    }
    ctx->pc = 0x82CF40u;
    // 0x82cf40: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x82cf40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_82cf44:
    // 0x82cf44: 0x28421389  slti        $v0, $v0, 0x1389
    ctx->pc = 0x82cf44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x82cf48: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82CF48u;
    {
        const bool branch_taken_0x82cf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CF48u;
        // 0x82cf4c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cf48) {
            ctx->pc = 0x82CF74u;
            goto label_82cf74;
        }
    }
    ctx->pc = 0x82CF50u;
    // 0x82cf50: 0xc20a48a  jal         func_829228
    ctx->pc = 0x82CF50u;
    SET_GPR_U32(ctx, 31, 0x82CF58u);
    ctx->pc = 0x82CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CF50u;
    // 0x82cf54: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829228u, 0x82CF50u, 0x82CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CF58u;
label_82cf58:
    // 0x82cf58: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x82cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x82cf5c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x82CF5Cu;
    {
        const bool branch_taken_0x82cf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CF5Cu;
        // 0x82cf60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cf5c) {
            ctx->pc = 0x82CF74u;
            goto label_82cf74;
        }
    }
    ctx->pc = 0x82CF64u;
label_82cf64:
    // 0x82cf64: 0xc20aa2e  jal         func_82A8B8
    ctx->pc = 0x82CF64u;
    SET_GPR_U32(ctx, 31, 0x82CF6Cu);
    ctx->pc = 0x82A8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A8B8u, 0x82CF64u, 0x82CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CF6Cu;
label_82cf6c:
    // 0x82cf6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82CF6Cu;
    {
        const bool branch_taken_0x82cf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CF6Cu;
        // 0x82cf70: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cf6c) {
            ctx->pc = 0x82CF88u;
            goto label_82cf88;
        }
    }
    ctx->pc = 0x82CF74u;
label_82cf74:
    // 0x82cf74: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x82cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82cf78: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x82cf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x82cf7c: 0x1055ffd6  beq         $v0, $s5, . + 4 + (-0x2A << 2)
    ctx->pc = 0x82CF7Cu;
    {
        const bool branch_taken_0x82cf7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x82cf7c) {
            ctx->pc = 0x82CED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82ced8;
        }
    }
    ctx->pc = 0x82CF84u;
    // 0x82cf84: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x82cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
label_82cf88:
    // 0x82cf88: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x82cf88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82cf8c: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x82cf8cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82cf90: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x82cf90u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82cf94: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x82cf94u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82cf98: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82cf98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82cf9c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82cf9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82cfa0: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82cfa0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82cfa4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82cfa4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82cfa8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82cfa8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82cfac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82cfacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82cfb0: 0x3e00008  jr          $ra
    ctx->pc = 0x82CFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CFB0u;
        // 0x82cfb4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82CFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82CFB8u;
}
