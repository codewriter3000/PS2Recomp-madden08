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

// Function: FUN_0076cd08
// Address: 0x76cd08 - 0x76cf50
void FUN_0076cd08_0x76cd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076cd08_0x76cd08");
#endif

    switch (ctx->pc) {
        case 0x76cd60u: goto label_76cd60;
        case 0x76cd68u: goto label_76cd68;
        case 0x76cd88u: goto label_76cd88;
        case 0x76cd9cu: goto label_76cd9c;
        case 0x76cdc8u: goto label_76cdc8;
        case 0x76cde4u: goto label_76cde4;
        case 0x76cdfcu: goto label_76cdfc;
        case 0x76ce14u: goto label_76ce14;
        case 0x76ce38u: goto label_76ce38;
        case 0x76ce88u: goto label_76ce88;
        case 0x76ce94u: goto label_76ce94;
        case 0x76cee4u: goto label_76cee4;
        case 0x76cefcu: goto label_76cefc;
        case 0x76cf20u: goto label_76cf20;
        default: break;
    }

    ctx->pc = 0x76cd08u;

    // 0x76cd08: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x76cd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x76cd0c: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x76cd0cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x76cd10: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x76cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x76cd14: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x76cd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x76cd18: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x76cd18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cd1c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x76cd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x76cd20: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x76cd20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cd24: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x76cd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x76cd28: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x76cd28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cd2c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x76cd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x76cd30: 0x313400ff  andi        $s4, $t1, 0xFF
    ctx->pc = 0x76cd30u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x76cd34: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x76cd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x76cd38: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x76cd38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cd3c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x76cd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x76cd40: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x76cd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x76cd44: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x76cd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x76cd48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x76cd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x76cd4c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x76cd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x76cd50: 0x8e700da0  lw          $s0, 0xDA0($s3)
    ctx->pc = 0x76cd50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3488)));
    // 0x76cd54: 0x8e7e005c  lw          $fp, 0x5C($s3)
    ctx->pc = 0x76cd54u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x76cd58: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x76CD58u;
    SET_GPR_U32(ctx, 31, 0x76CD60u);
    ctx->pc = 0x76CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CD58u;
    // 0x76cd5c: 0xafaa0014  sw          $t2, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x76CD58u, 0x76CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CD60u;
label_76cd60:
    // 0x76cd60: 0xc2044be  jal         func_8112F8
    ctx->pc = 0x76CD60u;
    SET_GPR_U32(ctx, 31, 0x76CD68u);
    ctx->pc = 0x8112F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F8u, 0x76CD60u, 0x76CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CD68u;
label_76cd68:
    // 0x76cd68: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x76cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x76cd6c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x76cd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x76cd70: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x76CD70u;
    {
        const bool branch_taken_0x76cd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76cd70) {
            ctx->pc = 0x76CD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CD70u;
            // 0x76cd74: 0x8e64005c  lw          $a0, 0x5C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CD90u;
            goto label_76cd90;
        }
    }
    ctx->pc = 0x76CD78u;
    // 0x76cd78: 0x8e650be4  lw          $a1, 0xBE4($s3)
    ctx->pc = 0x76cd78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3044)));
    // 0x76cd7c: 0x2664002c  addiu       $a0, $s3, 0x2C
    ctx->pc = 0x76cd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x76cd80: 0xc20445a  jal         func_811168
    ctx->pc = 0x76CD80u;
    SET_GPR_U32(ctx, 31, 0x76CD88u);
    ctx->pc = 0x76CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CD80u;
    // 0x76cd84: 0x3c067000  lui         $a2, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811168u, 0x76CD80u, 0x76CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CD88u;
label_76cd88:
    // 0x76cd88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76CD88u;
    {
        const bool branch_taken_0x76cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CD88u;
        // 0x76cd8c: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cd88) {
            ctx->pc = 0x76CDA0u;
            goto label_76cda0;
        }
    }
    ctx->pc = 0x76CD90u;
label_76cd90:
    // 0x76cd90: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x76cd90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x76cd94: 0xc20440a  jal         func_811028
    ctx->pc = 0x76CD94u;
    SET_GPR_U32(ctx, 31, 0x76CD9Cu);
    ctx->pc = 0x76CD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CD94u;
    // 0x76cd98: 0x8e650be4  lw          $a1, 0xBE4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x76CD94u, 0x76CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CD9Cu;
label_76cd9c:
    // 0x76cd9c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x76cd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_76cda0:
    // 0x76cda0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x76cda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x76cda4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x76CDA4u;
    {
        const bool branch_taken_0x76cda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CDA4u;
        // 0x76cda8: 0x3c090088  lui         $t1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cda4) {
            ctx->pc = 0x76CDD0u;
            goto label_76cdd0;
        }
    }
    ctx->pc = 0x76CDACu;
    // 0x76cdac: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x76cdacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x76cdb0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x76cdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76cdb4: 0x25298c90  addiu       $t1, $t1, -0x7370
    ctx->pc = 0x76cdb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294937744));
    // 0x76cdb8: 0x26650bd4  addiu       $a1, $s3, 0xBD4
    ctx->pc = 0x76cdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3028));
    // 0x76cdbc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x76cdbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cdc0: 0xc2042f0  jal         func_810BC0
    ctx->pc = 0x76CDC0u;
    SET_GPR_U32(ctx, 31, 0x76CDC8u);
    ctx->pc = 0x76CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CDC0u;
    // 0x76cdc4: 0x3c087000  lui         $t0, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810BC0u, 0x76CDC0u, 0x76CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CDC8u;
label_76cdc8:
    // 0x76cdc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x76CDC8u;
    {
        const bool branch_taken_0x76cdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76cdc8) {
            ctx->pc = 0x76CDE4u;
            goto label_76cde4;
        }
    }
    ctx->pc = 0x76CDD0u;
label_76cdd0:
    // 0x76cdd0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x76cdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x76cdd4: 0x26650bd4  addiu       $a1, $s3, 0xBD4
    ctx->pc = 0x76cdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3028));
    // 0x76cdd8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x76cdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76cddc: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x76CDDCu;
    SET_GPR_U32(ctx, 31, 0x76CDE4u);
    ctx->pc = 0x76CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CDDCu;
    // 0x76cde0: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x76CDDCu, 0x76CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CDE4u;
label_76cde4:
    // 0x76cde4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x76CDE4u;
    {
        const bool branch_taken_0x76cde4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CDE4u;
        // 0x76cde8: 0x26650be8  addiu       $a1, $s3, 0xBE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cde4) {
            ctx->pc = 0x76CDFCu;
            goto label_76cdfc;
        }
    }
    ctx->pc = 0x76CDECu;
    // 0x76cdec: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x76cdecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x76cdf0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x76cdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76cdf4: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x76CDF4u;
    SET_GPR_U32(ctx, 31, 0x76CDFCu);
    ctx->pc = 0x76CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CDF4u;
    // 0x76cdf8: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x76CDF4u, 0x76CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CDFCu;
label_76cdfc:
    // 0x76cdfc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76CDFCu;
    {
        const bool branch_taken_0x76cdfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CDFCu;
        // 0x76ce00: 0x260501bc  addiu       $a1, $s0, 0x1BC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 444));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cdfc) {
            ctx->pc = 0x76CE14u;
            goto label_76ce14;
        }
    }
    ctx->pc = 0x76CE04u;
    // 0x76ce04: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x76ce04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x76ce08: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x76ce08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76ce0c: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x76CE0Cu;
    SET_GPR_U32(ctx, 31, 0x76CE14u);
    ctx->pc = 0x76CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CE0Cu;
    // 0x76ce10: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x76CE0Cu, 0x76CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CE14u;
label_76ce14:
    // 0x76ce14: 0x16800040  bnez        $s4, . + 4 + (0x40 << 2)
    ctx->pc = 0x76CE14u;
    {
        const bool branch_taken_0x76ce14 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x76CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CE14u;
        // 0x76ce18: 0x266200a8  addiu       $v0, $s3, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ce14) {
            ctx->pc = 0x76CF18u;
            goto label_76cf18;
        }
    }
    ctx->pc = 0x76CE1Cu;
    // 0x76ce1c: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x76ce1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ce20: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x76ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x76ce24: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x76ce24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ce28: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x76ce28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ce2c: 0x2676006c  addiu       $s6, $s3, 0x6C
    ctx->pc = 0x76ce2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x76ce30: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x76ce30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ce34: 0x0  nop
    ctx->pc = 0x76ce34u;
    // NOP
label_76ce38:
    // 0x76ce38: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x76ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x76ce3c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x76CE3Cu;
    {
        const bool branch_taken_0x76ce3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CE3Cu;
        // 0x76ce40: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ce3c) {
            ctx->pc = 0x76CEFCu;
            goto label_76cefc;
        }
    }
    ctx->pc = 0x76CE44u;
    // 0x76ce44: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x76ce44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x76ce48: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x76CE48u;
    {
        const bool branch_taken_0x76ce48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x76CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CE48u;
        // 0x76ce4c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ce48) {
            ctx->pc = 0x76CE58u;
            goto label_76ce58;
        }
    }
    ctx->pc = 0x76CE50u;
    // 0x76ce50: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x76CE50u;
    {
        const bool branch_taken_0x76ce50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76ce50) {
            ctx->pc = 0x76CE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CE50u;
            // 0x76ce54: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CF00u;
            goto label_76cf00;
        }
    }
    ctx->pc = 0x76CE58u;
label_76ce58:
    // 0x76ce58: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x76ce58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x76ce5c: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x76ce5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x76ce60: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x76ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x76ce64: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x76ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x76ce68: 0x75800b  movn        $s0, $v1, $s5
    ctx->pc = 0x76ce68u;
    if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x76ce6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x76ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76ce70: 0x108980  sll         $s1, $s0, 6
    ctx->pc = 0x76ce70u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x76ce74: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x76ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x76ce78: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x76ce78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x76ce7c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x76ce7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x76ce80: 0xc1f114c  jal         func_7C4530
    ctx->pc = 0x76CE80u;
    SET_GPR_U32(ctx, 31, 0x76CE88u);
    ctx->pc = 0x76CE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CE80u;
    // 0x76ce84: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4530u, 0x76CE80u, 0x76CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CE88u;
label_76ce88:
    // 0x76ce88: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x76ce88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x76ce8c: 0xc1f1148  jal         func_7C4520
    ctx->pc = 0x76CE8Cu;
    SET_GPR_U32(ctx, 31, 0x76CE94u);
    ctx->pc = 0x76CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CE8Cu;
    // 0x76ce90: 0x712025  or          $a0, $v1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4520u, 0x76CE8Cu, 0x76CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CE94u;
label_76ce94:
    // 0x76ce94: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x76ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x76ce98: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x76ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76ce9c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x76ce9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76cea0: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x76cea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x76cea4: 0x2b18818  mult        $s1, $s5, $s1
    ctx->pc = 0x76cea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x76cea8: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x76cea8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x76ceac: 0x34c60800  ori         $a2, $a2, 0x800
    ctx->pc = 0x76ceacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2048);
    // 0x76ceb0: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x76ceb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x76ceb4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x76ceb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76ceb8: 0x2713821  addu        $a3, $s3, $s1
    ctx->pc = 0x76ceb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x76cebc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x76cebcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x76cec0: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x76cec0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x76cec4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x76cec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76cec8: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x76cec8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x76cecc: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x76ceccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76ced0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x76ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76ced4: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x76ced4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x76ced8: 0x8ce50c40  lw          $a1, 0xC40($a3)
    ctx->pc = 0x76ced8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 3136)));
    // 0x76cedc: 0xc20440a  jal         func_811028
    ctx->pc = 0x76CEDCu;
    SET_GPR_U32(ctx, 31, 0x76CEE4u);
    ctx->pc = 0x76CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CEDCu;
    // 0x76cee0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x76CEDCu, 0x76CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CEE4u;
label_76cee4:
    // 0x76cee4: 0x26310c30  addiu       $s1, $s1, 0xC30
    ctx->pc = 0x76cee4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3120));
    // 0x76cee8: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x76cee8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x76ceec: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x76ceecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76cef0: 0x2712821  addu        $a1, $s3, $s1
    ctx->pc = 0x76cef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x76cef4: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x76CEF4u;
    SET_GPR_U32(ctx, 31, 0x76CEFCu);
    ctx->pc = 0x76CEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CEF4u;
    // 0x76cef8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x76CEF4u, 0x76CEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CEFCu;
label_76cefc:
    // 0x76cefc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x76cefcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_76cf00:
    // 0x76cf00: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x76cf00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x76cf04: 0x26d60048  addiu       $s6, $s6, 0x48
    ctx->pc = 0x76cf04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 72));
    // 0x76cf08: 0x26f70048  addiu       $s7, $s7, 0x48
    ctx->pc = 0x76cf08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 72));
    // 0x76cf0c: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x76cf0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x76cf10: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x76CF10u;
    {
        const bool branch_taken_0x76cf10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CF10u;
        // 0x76cf14: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cf10) {
            ctx->pc = 0x76CE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76ce38;
        }
    }
    ctx->pc = 0x76CF18u;
label_76cf18:
    // 0x76cf18: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76CF18u;
    SET_GPR_U32(ctx, 31, 0x76CF20u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76CF18u, 0x76CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CF20u;
label_76cf20:
    // 0x76cf20: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x76cf20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x76cf24: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x76cf24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76cf28: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x76cf28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76cf2c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x76cf2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76cf30: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x76cf30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76cf34: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x76cf34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76cf38: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x76cf38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76cf3c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x76cf3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76cf40: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x76cf40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76cf44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x76cf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76cf48: 0x3e00008  jr          $ra
    ctx->pc = 0x76CF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CF48u;
        // 0x76cf4c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76CF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76CF50u;
}
