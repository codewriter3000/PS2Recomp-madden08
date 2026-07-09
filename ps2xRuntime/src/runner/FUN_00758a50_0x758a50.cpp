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

// Function: FUN_00758a50
// Address: 0x758a50 - 0x758be8
void FUN_00758a50_0x758a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00758a50_0x758a50");
#endif

    switch (ctx->pc) {
        case 0x758ae8u: goto label_758ae8;
        case 0x758b00u: goto label_758b00;
        case 0x758b18u: goto label_758b18;
        case 0x758b40u: goto label_758b40;
        case 0x758b5cu: goto label_758b5c;
        case 0x758b74u: goto label_758b74;
        case 0x758b90u: goto label_758b90;
        default: break;
    }

    ctx->pc = 0x758a50u;

    // 0x758a50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x758a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x758a54: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x758a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x758a58: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x758a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x758a5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x758a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758a60: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x758a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x758a64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x758a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758a68: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x758a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x758a6c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x758a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x758a70: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x758a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x758a74: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x758a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x758a78: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x758a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x758a7c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x758a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x758a80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x758a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x758a84: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x758a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x758a88: 0x2623026  xor         $a2, $s3, $v0
    ctx->pc = 0x758a88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x758a8c: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
    ctx->pc = 0x758A8Cu;
    {
        const bool branch_taken_0x758a8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x758A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758A8Cu;
        // 0x758a90: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758a8c) {
            ctx->pc = 0x758BB4u;
            goto label_758bb4;
        }
    }
    ctx->pc = 0x758A94u;
    // 0x758a94: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x758a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x758a98: 0x24527aa0  addiu       $s2, $v0, 0x7AA0
    ctx->pc = 0x758a98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 31392));
    // 0x758a9c: 0x24717ad0  addiu       $s1, $v1, 0x7AD0
    ctx->pc = 0x758a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 31440));
    // 0x758aa0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x758aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x758aa4: 0x30c30018  andi        $v1, $a2, 0x18
    ctx->pc = 0x758aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)24);
    // 0x758aa8: 0x245e7a70  addiu       $fp, $v0, 0x7A70
    ctx->pc = 0x758aa8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 31344));
    // 0x758aac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x758aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x758ab0: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x758ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x758ab4: 0x32630008  andi        $v1, $s3, 0x8
    ctx->pc = 0x758ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x758ab8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x758ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x758abc: 0x30c60002  andi        $a2, $a2, 0x2
    ctx->pc = 0x758abcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x758ac0: 0x32620010  andi        $v0, $s3, 0x10
    ctx->pc = 0x758ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16);
    // 0x758ac4: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x758ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x758ac8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x758ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x758acc: 0x24977a40  addiu       $s7, $a0, 0x7A40
    ctx->pc = 0x758accu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 31296));
    // 0x758ad0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x758ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x758ad4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x758ad4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ad8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x758ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x758adc: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x758adcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ae0: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x758ae0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ae4: 0x0  nop
    ctx->pc = 0x758ae4u;
    // NOP
label_758ae8:
    // 0x758ae8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x758ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x758aec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x758AECu;
    {
        const bool branch_taken_0x758aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x758AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758AECu;
        // 0x758af0: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758aec) {
            ctx->pc = 0x758B04u;
            goto label_758b04;
        }
    }
    ctx->pc = 0x758AF4u;
    // 0x758af4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x758af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x758af8: 0xc1d6164  jal         func_758590
    ctx->pc = 0x758AF8u;
    SET_GPR_U32(ctx, 31, 0x758B00u);
    ctx->pc = 0x758AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758AF8u;
    // 0x758afc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758590u, 0x758AF8u, 0x758B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758B00u;
label_758b00:
    // 0x758b00: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x758b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_758b04:
    // 0x758b04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x758B04u;
    {
        const bool branch_taken_0x758b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758B04u;
        // 0x758b08: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758b04) {
            ctx->pc = 0x758B1Cu;
            goto label_758b1c;
        }
    }
    ctx->pc = 0x758B0Cu;
    // 0x758b0c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x758b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x758b10: 0xc1d6164  jal         func_758590
    ctx->pc = 0x758B10u;
    SET_GPR_U32(ctx, 31, 0x758B18u);
    ctx->pc = 0x758B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758B10u;
    // 0x758b14: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758590u, 0x758B10u, 0x758B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758B18u;
label_758b18:
    // 0x758b18: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x758b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_758b1c:
    // 0x758b1c: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x758B1Cu;
    {
        const bool branch_taken_0x758b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x758b1c) {
            ctx->pc = 0x758B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758B1Cu;
            // 0x758b20: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758B94u;
            goto label_758b94;
        }
    }
    ctx->pc = 0x758B24u;
    // 0x758b24: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x758b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x758b28: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x758b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x758b2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x758B2Cu;
    {
        const bool branch_taken_0x758b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758B2Cu;
        // 0x758b30: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x758b2c) {
            ctx->pc = 0x758B48u;
            goto label_758b48;
        }
    }
    ctx->pc = 0x758B34u;
    // 0x758b34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x758b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x758b38: 0xc1d6164  jal         func_758590
    ctx->pc = 0x758B38u;
    SET_GPR_U32(ctx, 31, 0x758B40u);
    ctx->pc = 0x758B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758B38u;
    // 0x758b3c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758590u, 0x758B38u, 0x758B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758B40u;
label_758b40:
    // 0x758b40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x758B40u;
    {
        const bool branch_taken_0x758b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x758B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758B40u;
        // 0x758b44: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758b40) {
            ctx->pc = 0x758B60u;
            goto label_758b60;
        }
    }
    ctx->pc = 0x758B48u;
label_758b48:
    // 0x758b48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x758B48u;
    {
        const bool branch_taken_0x758b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758B48u;
        // 0x758b4c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758b48) {
            ctx->pc = 0x758B60u;
            goto label_758b60;
        }
    }
    ctx->pc = 0x758B50u;
    // 0x758b50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x758b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x758b54: 0xc1d6164  jal         func_758590
    ctx->pc = 0x758B54u;
    SET_GPR_U32(ctx, 31, 0x758B5Cu);
    ctx->pc = 0x758B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758B54u;
    // 0x758b58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758590u, 0x758B54u, 0x758B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758B5Cu;
label_758b5c:
    // 0x758b5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x758b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_758b60:
    // 0x758b60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x758B60u;
    {
        const bool branch_taken_0x758b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758B60u;
        // 0x758b64: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758b60) {
            ctx->pc = 0x758B7Cu;
            goto label_758b7c;
        }
    }
    ctx->pc = 0x758B68u;
    // 0x758b68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x758b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x758b6c: 0xc1d6164  jal         func_758590
    ctx->pc = 0x758B6Cu;
    SET_GPR_U32(ctx, 31, 0x758B74u);
    ctx->pc = 0x758B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758B6Cu;
    // 0x758b70: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758590u, 0x758B6Cu, 0x758B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758B74u;
label_758b74:
    // 0x758b74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x758B74u;
    {
        const bool branch_taken_0x758b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x758B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758B74u;
        // 0x758b78: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758b74) {
            ctx->pc = 0x758B94u;
            goto label_758b94;
        }
    }
    ctx->pc = 0x758B7Cu;
label_758b7c:
    // 0x758b7c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x758B7Cu;
    {
        const bool branch_taken_0x758b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x758b7c) {
            ctx->pc = 0x758B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758B7Cu;
            // 0x758b80: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758B94u;
            goto label_758b94;
        }
    }
    ctx->pc = 0x758B84u;
    // 0x758b84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x758b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x758b88: 0xc1d6164  jal         func_758590
    ctx->pc = 0x758B88u;
    SET_GPR_U32(ctx, 31, 0x758B90u);
    ctx->pc = 0x758B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758B88u;
    // 0x758b8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758590u, 0x758B88u, 0x758B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758B90u;
label_758b90:
    // 0x758b90: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x758b90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_758b94:
    // 0x758b94: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x758b94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x758b98: 0x26b50018  addiu       $s5, $s5, 0x18
    ctx->pc = 0x758b98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
    // 0x758b9c: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x758b9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x758ba0: 0x26940018  addiu       $s4, $s4, 0x18
    ctx->pc = 0x758ba0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x758ba4: 0x27de0018  addiu       $fp, $fp, 0x18
    ctx->pc = 0x758ba4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    // 0x758ba8: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x758ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x758bac: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x758BACu;
    {
        const bool branch_taken_0x758bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x758BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758BACu;
        // 0x758bb0: 0x26f70018  addiu       $s7, $s7, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758bac) {
            ctx->pc = 0x758AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_758ae8;
        }
    }
    ctx->pc = 0x758BB4u;
label_758bb4:
    // 0x758bb4: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x758bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x758bb8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x758bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x758bbc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x758bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x758bc0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x758bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x758bc4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x758bc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x758bc8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x758bc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x758bcc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x758bccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x758bd0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x758bd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x758bd4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x758bd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x758bd8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x758bd8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x758bdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x758bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x758be0: 0x3e00008  jr          $ra
    ctx->pc = 0x758BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758BE0u;
        // 0x758be4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758BE8u;
}
