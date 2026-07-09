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

// Function: sub_00640A60
// Address: 0x640a60 - 0x640c58
void sub_00640A60_0x640a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640A60_0x640a60");
#endif

    switch (ctx->pc) {
        case 0x640b04u: goto label_640b04;
        case 0x640b90u: goto label_640b90;
        case 0x640becu: goto label_640bec;
        case 0x640c14u: goto label_640c14;
        default: break;
    }

    ctx->pc = 0x640a60u;

    // 0x640a60: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x640a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x640a64: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x640a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x640a68: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x640a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x640a6c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x640a6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x640a70: 0x8f919ff8  lw          $s1, -0x6008($gp)
    ctx->pc = 0x640a70u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x640a74: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x640a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x640a78: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x640a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x640a7c: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x640a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x640a80: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x640a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x640a84: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x640a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x640a88: 0x11903c  dsll32      $s2, $s1, 0
    ctx->pc = 0x640a88u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 0));
    // 0x640a8c: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x640a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x640a90: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x640a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x640a94: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x640a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x640a98: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x640a98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x640a9c: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x640a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x640aa0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x640aa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x640aa4: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x640aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x640aa8: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x640aa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x640aac: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x640aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x640ab0: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x640ab0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x640ab4: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x640ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x640ab8: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x640ab8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x640abc: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x640abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x640ac0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x640ac0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640ac4: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x640ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x640ac8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x640ac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640acc: 0xffa20058  sd          $v0, 0x58($sp)
    ctx->pc = 0x640accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 2));
    // 0x640ad0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x640ad0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640ad4: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x640ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
    // 0x640ad8: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x640ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x640adc: 0xacf70010  sw          $s7, 0x10($a3)
    ctx->pc = 0x640adcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 23));
    // 0x640ae0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x640ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640ae4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x640ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x640ae8: 0xafbe0068  sw          $fp, 0x68($sp)
    ctx->pc = 0x640ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 30));
    // 0x640aec: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x640aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x640af0: 0xafb50004  sw          $s5, 0x4($sp)
    ctx->pc = 0x640af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    // 0x640af4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x640af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x640af8: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x640af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x640afc: 0xc18ff3a  jal         func_63FCE8
    ctx->pc = 0x640AFCu;
    SET_GPR_U32(ctx, 31, 0x640B04u);
    ctx->pc = 0x640B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640AFCu;
    // 0x640b00: 0xac550004  sw          $s5, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCE8u, 0x640AFCu, 0x640B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640B04u;
label_640b04:
    // 0x640b04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640b08: 0x10750013  beq         $v1, $s5, . + 4 + (0x13 << 2)
    ctx->pc = 0x640B08u;
    {
        const bool branch_taken_0x640b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x640B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640B08u;
        // 0x640b0c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x640b08) {
            ctx->pc = 0x640B58u;
            goto label_640b58;
        }
    }
    ctx->pc = 0x640B10u;
    // 0x640b10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x640B10u;
    {
        const bool branch_taken_0x640b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x640b10) {
            ctx->pc = 0x640B28u;
            goto label_640b28;
        }
    }
    ctx->pc = 0x640B18u;
    // 0x640b18: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x640B18u;
    {
        const bool branch_taken_0x640b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x640B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640B18u;
        // 0x640b1c: 0x13183c  dsll32      $v1, $s3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640b18) {
            ctx->pc = 0x640B38u;
            goto label_640b38;
        }
    }
    ctx->pc = 0x640B20u;
    // 0x640b20: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x640B20u;
    {
        const bool branch_taken_0x640b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640B20u;
        // 0x640b24: 0x24030082  addiu       $v1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640b20) {
            ctx->pc = 0x640BF0u;
            goto label_640bf0;
        }
    }
    ctx->pc = 0x640B28u;
label_640b28:
    // 0x640b28: 0x1077001b  beq         $v1, $s7, . + 4 + (0x1B << 2)
    ctx->pc = 0x640B28u;
    {
        const bool branch_taken_0x640b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x640B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640B28u;
        // 0x640b2c: 0x13183c  dsll32      $v1, $s3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640b28) {
            ctx->pc = 0x640B98u;
            goto label_640b98;
        }
    }
    ctx->pc = 0x640B30u;
    // 0x640b30: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x640B30u;
    {
        const bool branch_taken_0x640b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640B30u;
        // 0x640b34: 0x24030082  addiu       $v1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640b30) {
            ctx->pc = 0x640BF0u;
            goto label_640bf0;
        }
    }
    ctx->pc = 0x640B38u;
label_640b38:
    // 0x640b38: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x640b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x640b3c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x640b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x640b40: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x640b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x640b44: 0x2431825  or          $v1, $s2, $v1
    ctx->pc = 0x640b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x640b48: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x640b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x640b4c: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x640b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x640b50: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x640B50u;
    {
        const bool branch_taken_0x640b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640B50u;
        // 0x640b54: 0x3442000d  ori         $v0, $v0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
        ctx->in_delay_slot = false;
        if (branch_taken_0x640b50) {
            ctx->pc = 0x640BB4u;
            goto label_640bb4;
        }
    }
    ctx->pc = 0x640B58u;
label_640b58:
    // 0x640b58: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x640b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x640b5c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x640b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x640b60: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x640b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
    // 0x640b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x640b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640b68: 0xafb40030  sw          $s4, 0x30($sp)
    ctx->pc = 0x640b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 20));
    // 0x640b6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x640b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640b70: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x640b70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x640b74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x640b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640b78: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x640b78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x640b7c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x640b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x640b80: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x640b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x640b84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x640b84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640b88: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x640B88u;
    SET_GPR_U32(ctx, 31, 0x640B90u);
    ctx->pc = 0x640B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640B88u;
    // 0x640b8c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x640B88u, 0x640B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640B90u;
label_640b90:
    // 0x640b90: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x640B90u;
    {
        const bool branch_taken_0x640b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640B90u;
        // 0x640b94: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640b90) {
            ctx->pc = 0x640BF0u;
            goto label_640bf0;
        }
    }
    ctx->pc = 0x640B98u;
label_640b98:
    // 0x640b98: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x640b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x640b9c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x640b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x640ba0: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x640ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x640ba4: 0x2431825  or          $v1, $s2, $v1
    ctx->pc = 0x640ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x640ba8: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x640ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x640bac: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x640bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x640bb0: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x640bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
label_640bb4:
    // 0x640bb4: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x640bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x640bb8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x640bb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640bbc: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x640bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x640bc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x640bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640bc4: 0xffa30088  sd          $v1, 0x88($sp)
    ctx->pc = 0x640bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 3));
    // 0x640bc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x640bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640bcc: 0xafb60080  sw          $s6, 0x80($sp)
    ctx->pc = 0x640bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 22));
    // 0x640bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x640bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640bd4: 0xacf50010  sw          $s5, 0x10($a3)
    ctx->pc = 0x640bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 21));
    // 0x640bd8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x640bd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640bdc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x640bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x640be0: 0xafb40098  sw          $s4, 0x98($sp)
    ctx->pc = 0x640be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 20));
    // 0x640be4: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x640BE4u;
    SET_GPR_U32(ctx, 31, 0x640BECu);
    ctx->pc = 0x640BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640BE4u;
    // 0x640be8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x640BE4u, 0x640BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640BECu;
label_640bec:
    // 0x640bec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640becu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_640bf0:
    // 0x640bf0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x640bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x640bf4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x640BF4u;
    {
        const bool branch_taken_0x640bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x640BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640BF4u;
        // 0x640bf8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640bf4) {
            ctx->pc = 0x640C1Cu;
            goto label_640c1c;
        }
    }
    ctx->pc = 0x640BFCu;
    // 0x640bfc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x640bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640c00: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x640c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640c04: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x640c04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640c08: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x640c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x640c0c: 0xc18f618  jal         func_63D860
    ctx->pc = 0x640C0Cu;
    SET_GPR_U32(ctx, 31, 0x640C14u);
    ctx->pc = 0x640C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640C0Cu;
    // 0x640c10: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D860u, 0x640C0Cu, 0x640C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640C14u;
label_640c14:
    // 0x640c14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640c14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640c18: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x640c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_640c1c:
    // 0x640c1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x640c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640c20: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x640c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x640c24: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x640c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x640c28: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x640c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x640c2c: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x640c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x640c30: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x640c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x640c34: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x640c34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x640c38: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x640c38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x640c3c: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x640c3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x640c40: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x640c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x640c44: 0x3e00008  jr          $ra
    ctx->pc = 0x640C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640C44u;
        // 0x640c48: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x640C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x640C4Cu;
    // 0x640c4c: 0x0  nop
    ctx->pc = 0x640c4cu;
    // NOP
    // 0x640c50: 0x27bd00e0  addiu       $sp, $sp, 0xE0
    ctx->pc = 0x640c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x640c54: 0x0  nop
    ctx->pc = 0x640c54u;
    // NOP
}
