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

// Function: sub_0022AA48
// Address: 0x22aa48 - 0x22ad38
void sub_0022AA48_0x22aa48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AA48_0x22aa48");
#endif

    switch (ctx->pc) {
        case 0x22aa90u: goto label_22aa90;
        case 0x22aaa8u: goto label_22aaa8;
        case 0x22aad8u: goto label_22aad8;
        case 0x22aaecu: goto label_22aaec;
        case 0x22aafcu: goto label_22aafc;
        case 0x22ab18u: goto label_22ab18;
        case 0x22ab24u: goto label_22ab24;
        case 0x22ab88u: goto label_22ab88;
        case 0x22abd8u: goto label_22abd8;
        case 0x22abecu: goto label_22abec;
        case 0x22ac4cu: goto label_22ac4c;
        case 0x22acbcu: goto label_22acbc;
        case 0x22acecu: goto label_22acec;
        case 0x22ad08u: goto label_22ad08;
        default: break;
    }

    ctx->pc = 0x22aa48u;

    // 0x22aa48: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x22aa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x22aa4c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x22aa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x22aa50: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x22aa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x22aa54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22aa54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa58: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x22aa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x22aa5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22aa5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa60: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x22aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x22aa64: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x22aa64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa68: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x22aa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x22aa6c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x22aa6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa70: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x22aa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x22aa74: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x22aa74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa78: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x22aa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x22aa7c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x22aa7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa80: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x22aa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x22aa84: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22aa84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x22aa88: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22AA88u;
    SET_GPR_U32(ctx, 31, 0x22AA90u);
    ctx->pc = 0x22AA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AA88u;
    // 0x22aa8c: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22AA88u, 0x22AA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AA90u;
label_22aa90:
    // 0x22aa90: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x22aa90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x22aa94: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x22aa94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x22aa98: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22aa98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22aa9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aaa0: 0xc08a9d0  jal         func_22A740
    ctx->pc = 0x22AAA0u;
    SET_GPR_U32(ctx, 31, 0x22AAA8u);
    ctx->pc = 0x22AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AAA0u;
    // 0x22aaa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A740u, 0x22AAA0u, 0x22AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AAA8u;
label_22aaa8:
    // 0x22aaa8: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x22aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x22aaac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22aaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22aab0: 0x8fab0040  lw          $t3, 0x40($sp)
    ctx->pc = 0x22aab0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22aab4: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x22aab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x22aab8: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x22aab8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x22aabc: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x22aabcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x22aac0: 0x24a56650  addiu       $a1, $a1, 0x6650
    ctx->pc = 0x22aac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26192));
    // 0x22aac4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x22aac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x22aac8: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x22aac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x22aacc: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x22aaccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22aad0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22AAD0u;
    SET_GPR_U32(ctx, 31, 0x22AAD8u);
    ctx->pc = 0x22AAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AAD0u;
    // 0x22aad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22AAD0u, 0x22AAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AAD8u;
label_22aad8:
    // 0x22aad8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22aad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22aadc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22aadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aae0: 0x24a5b190  addiu       $a1, $a1, -0x4E70
    ctx->pc = 0x22aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947216));
    // 0x22aae4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22AAE4u;
    SET_GPR_U32(ctx, 31, 0x22AAECu);
    ctx->pc = 0x22AAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AAE4u;
    // 0x22aae8: 0x26260001  addiu       $a2, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22AAE4u, 0x22AAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AAECu;
label_22aaec:
    // 0x22aaec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22aaecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22aaf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22aaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aaf4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22AAF4u;
    SET_GPR_U32(ctx, 31, 0x22AAFCu);
    ctx->pc = 0x22AAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AAF4u;
    // 0x22aaf8: 0x24a5b1a0  addiu       $a1, $a1, -0x4E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22AAF4u, 0x22AAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AAFCu;
label_22aafc:
    // 0x22aafc: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x22aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x22ab00: 0x14930033  bne         $a0, $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x22AB00u;
    {
        const bool branch_taken_0x22ab00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        ctx->pc = 0x22AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB00u;
        // 0x22ab04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab00) {
            ctx->pc = 0x22ABD0u;
            goto label_22abd0;
        }
    }
    ctx->pc = 0x22AB08u;
    // 0x22ab08: 0x8fb00050  lw          $s0, 0x50($sp)
    ctx->pc = 0x22ab08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22ab0c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x22ab0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22ab10: 0xc08abe2  jal         func_22AF88
    ctx->pc = 0x22AB10u;
    SET_GPR_U32(ctx, 31, 0x22AB18u);
    ctx->pc = 0x22AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB10u;
    // 0x22ab14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF88u, 0x22AB10u, 0x22AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB18u;
label_22ab18:
    // 0x22ab18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22ab18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ab1c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x22AB1Cu;
    SET_GPR_U32(ctx, 31, 0x22AB24u);
    ctx->pc = 0x22AB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB1Cu;
    // 0x22ab20: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x22AB1Cu, 0x22AB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB24u;
label_22ab24:
    // 0x22ab24: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x22ab24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x22ab28: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x22AB28u;
    {
        const bool branch_taken_0x22ab28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ab28) {
            ctx->pc = 0x22AB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AB28u;
            // 0x22ab2c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AB74u;
            goto label_22ab74;
        }
    }
    ctx->pc = 0x22AB30u;
    // 0x22ab30: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x22ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22ab34: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x22AB34u;
    {
        const bool branch_taken_0x22ab34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ab34) {
            ctx->pc = 0x22AB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AB34u;
            // 0x22ab38: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AB74u;
            goto label_22ab74;
        }
    }
    ctx->pc = 0x22AB3Cu;
    // 0x22ab3c: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x22ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x22ab40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22ab44: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22AB44u;
    {
        const bool branch_taken_0x22ab44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB44u;
        // 0x22ab48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab44) {
            ctx->pc = 0x22AB70u;
            goto label_22ab70;
        }
    }
    ctx->pc = 0x22AB4Cu;
    // 0x22ab4c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22AB4Cu;
    {
        const bool branch_taken_0x22ab4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB4Cu;
        // 0x22ab50: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab4c) {
            ctx->pc = 0x22AB64u;
            goto label_22ab64;
        }
    }
    ctx->pc = 0x22AB54u;
    // 0x22ab54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22ab58: 0x8c43b1a8  lw          $v1, -0x4E58($v0)
    ctx->pc = 0x22ab58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90B1A8u));
    // 0x22ab5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22AB5Cu;
    {
        const bool branch_taken_0x22ab5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB5Cu;
        // 0x22ab60: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab5c) {
            ctx->pc = 0x22AB88u;
            goto label_22ab88;
        }
    }
    ctx->pc = 0x22AB64u;
label_22ab64:
    // 0x22ab64: 0x8c43b1b0  lw          $v1, -0x4E50($v0)
    ctx->pc = 0x22ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947248)));
    // 0x22ab68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22AB68u;
    {
        const bool branch_taken_0x22ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB68u;
        // 0x22ab6c: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab68) {
            ctx->pc = 0x22AB88u;
            goto label_22ab88;
        }
    }
    ctx->pc = 0x22AB70u;
label_22ab70:
    // 0x22ab70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22ab70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_22ab74:
    // 0x22ab74: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x22ab74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x22ab78: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x22ab78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22ab7c: 0x24a5b1b8  addiu       $a1, $a1, -0x4E48
    ctx->pc = 0x22ab7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947256));
    // 0x22ab80: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22AB80u;
    SET_GPR_U32(ctx, 31, 0x22AB88u);
    ctx->pc = 0x22AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB80u;
    // 0x22ab84: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22AB80u, 0x22AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB88u;
label_22ab88:
    // 0x22ab88: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x22ab88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x22ab8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22ab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22ab90: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22AB90u;
    {
        const bool branch_taken_0x22ab90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB90u;
        // 0x22ab94: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab90) {
            ctx->pc = 0x22ABB0u;
            goto label_22abb0;
        }
    }
    ctx->pc = 0x22AB98u;
    // 0x22ab98: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x22AB98u;
    {
        const bool branch_taken_0x22ab98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB98u;
        // 0x22ab9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab98) {
            ctx->pc = 0x22AC74u;
            goto label_22ac74;
        }
    }
    ctx->pc = 0x22ABA0u;
    // 0x22aba0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22ABA0u;
    {
        const bool branch_taken_0x22aba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABA0u;
        // 0x22aba4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aba0) {
            ctx->pc = 0x22ABC0u;
            goto label_22abc0;
        }
    }
    ctx->pc = 0x22ABA8u;
    // 0x22aba8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x22ABA8u;
    {
        const bool branch_taken_0x22aba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aba8) {
            ctx->pc = 0x22ACC4u;
            goto label_22acc4;
        }
    }
    ctx->pc = 0x22ABB0u;
label_22abb0:
    // 0x22abb0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22abb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22abb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22abb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22abb8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x22ABB8u;
    {
        const bool branch_taken_0x22abb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABB8u;
        // 0x22abbc: 0x24a5b1c0  addiu       $a1, $a1, -0x4E40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22abb8) {
            ctx->pc = 0x22ACB4u;
            goto label_22acb4;
        }
    }
    ctx->pc = 0x22ABC0u;
label_22abc0:
    // 0x22abc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22abc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22abc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22abc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22abc8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x22ABC8u;
    {
        const bool branch_taken_0x22abc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABC8u;
        // 0x22abcc: 0x24a5b1c8  addiu       $a1, $a1, -0x4E38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22abc8) {
            ctx->pc = 0x22ACB4u;
            goto label_22acb4;
        }
    }
    ctx->pc = 0x22ABD0u;
label_22abd0:
    // 0x22abd0: 0xc08abe2  jal         func_22AF88
    ctx->pc = 0x22ABD0u;
    SET_GPR_U32(ctx, 31, 0x22ABD8u);
    ctx->pc = 0x22ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ABD0u;
    // 0x22abd4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF88u, 0x22ABD0u, 0x22ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ABD8u;
label_22abd8:
    // 0x22abd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22abd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22abdc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22abdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22abe0: 0x24a5b1e0  addiu       $a1, $a1, -0x4E20
    ctx->pc = 0x22abe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947296));
    // 0x22abe4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22ABE4u;
    SET_GPR_U32(ctx, 31, 0x22ABECu);
    ctx->pc = 0x22ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ABE4u;
    // 0x22abe8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22ABE4u, 0x22ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ABECu;
label_22abec:
    // 0x22abec: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x22abecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x22abf0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x22ABF0u;
    {
        const bool branch_taken_0x22abf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABF0u;
        // 0x22abf4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22abf0) {
            ctx->pc = 0x22AC38u;
            goto label_22ac38;
        }
    }
    ctx->pc = 0x22ABF8u;
    // 0x22abf8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x22abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x22abfc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x22ABFCu;
    {
        const bool branch_taken_0x22abfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22abfc) {
            ctx->pc = 0x22AC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ABFCu;
            // 0x22ac00: 0x8fa60058  lw          $a2, 0x58($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AC3Cu;
            goto label_22ac3c;
        }
    }
    ctx->pc = 0x22AC04u;
    // 0x22ac04: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x22ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x22ac08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22ac0c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22AC0Cu;
    {
        const bool branch_taken_0x22ac0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC0Cu;
        // 0x22ac10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac0c) {
            ctx->pc = 0x22AC38u;
            goto label_22ac38;
        }
    }
    ctx->pc = 0x22AC14u;
    // 0x22ac14: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22AC14u;
    {
        const bool branch_taken_0x22ac14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC14u;
        // 0x22ac18: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac14) {
            ctx->pc = 0x22AC2Cu;
            goto label_22ac2c;
        }
    }
    ctx->pc = 0x22AC1Cu;
    // 0x22ac1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22ac20: 0x8c43b1a8  lw          $v1, -0x4E58($v0)
    ctx->pc = 0x22ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90B1A8u));
    // 0x22ac24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22AC24u;
    {
        const bool branch_taken_0x22ac24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC24u;
        // 0x22ac28: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac24) {
            ctx->pc = 0x22AC4Cu;
            goto label_22ac4c;
        }
    }
    ctx->pc = 0x22AC2Cu;
label_22ac2c:
    // 0x22ac2c: 0x8c43b1b0  lw          $v1, -0x4E50($v0)
    ctx->pc = 0x22ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947248)));
    // 0x22ac30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22AC30u;
    {
        const bool branch_taken_0x22ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC30u;
        // 0x22ac34: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac30) {
            ctx->pc = 0x22AC4Cu;
            goto label_22ac4c;
        }
    }
    ctx->pc = 0x22AC38u;
label_22ac38:
    // 0x22ac38: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x22ac38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_22ac3c:
    // 0x22ac3c: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x22ac3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x22ac40: 0x24a5b1b8  addiu       $a1, $a1, -0x4E48
    ctx->pc = 0x22ac40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947256));
    // 0x22ac44: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22AC44u;
    SET_GPR_U32(ctx, 31, 0x22AC4Cu);
    ctx->pc = 0x22AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AC44u;
    // 0x22ac48: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22AC44u, 0x22AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC4Cu;
label_22ac4c:
    // 0x22ac4c: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x22ac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x22ac50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22ac54: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22AC54u;
    {
        const bool branch_taken_0x22ac54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC54u;
        // 0x22ac58: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac54) {
            ctx->pc = 0x22AC88u;
            goto label_22ac88;
        }
    }
    ctx->pc = 0x22AC5Cu;
    // 0x22ac5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22AC5Cu;
    {
        const bool branch_taken_0x22ac5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC5Cu;
        // 0x22ac60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac5c) {
            ctx->pc = 0x22AC74u;
            goto label_22ac74;
        }
    }
    ctx->pc = 0x22AC64u;
    // 0x22ac64: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22AC64u;
    {
        const bool branch_taken_0x22ac64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC64u;
        // 0x22ac68: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac64) {
            ctx->pc = 0x22AC98u;
            goto label_22ac98;
        }
    }
    ctx->pc = 0x22AC6Cu;
    // 0x22ac6c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22AC6Cu;
    {
        const bool branch_taken_0x22ac6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ac6c) {
            ctx->pc = 0x22ACC4u;
            goto label_22acc4;
        }
    }
    ctx->pc = 0x22AC74u;
label_22ac74:
    // 0x22ac74: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22ac74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22ac78: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22AC78u;
    {
        const bool branch_taken_0x22ac78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC78u;
        // 0x22ac7c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac78) {
            ctx->pc = 0x22ACA8u;
            goto label_22aca8;
        }
    }
    ctx->pc = 0x22AC80u;
    // 0x22ac80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x22AC80u;
    {
        const bool branch_taken_0x22ac80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ac80) {
            ctx->pc = 0x22ACC4u;
            goto label_22acc4;
        }
    }
    ctx->pc = 0x22AC88u;
label_22ac88:
    // 0x22ac88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22ac88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22ac8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22ac8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ac90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22AC90u;
    {
        const bool branch_taken_0x22ac90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC90u;
        // 0x22ac94: 0x24a5b1c8  addiu       $a1, $a1, -0x4E38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac90) {
            ctx->pc = 0x22ACB4u;
            goto label_22acb4;
        }
    }
    ctx->pc = 0x22AC98u;
label_22ac98:
    // 0x22ac98: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22ac98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22ac9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22ac9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aca0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22ACA0u;
    {
        const bool branch_taken_0x22aca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ACA0u;
        // 0x22aca4: 0x24a5b1c0  addiu       $a1, $a1, -0x4E40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aca0) {
            ctx->pc = 0x22ACB4u;
            goto label_22acb4;
        }
    }
    ctx->pc = 0x22ACA8u;
label_22aca8:
    // 0x22aca8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22aca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22acac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22acacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22acb0: 0x24a5b1d0  addiu       $a1, $a1, -0x4E30
    ctx->pc = 0x22acb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947280));
label_22acb4:
    // 0x22acb4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22ACB4u;
    SET_GPR_U32(ctx, 31, 0x22ACBCu);
    ctx->pc = 0x22ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ACB4u;
    // 0x22acb8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22ACB4u, 0x22ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ACBCu;
label_22acbc:
    // 0x22acbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22ACBCu;
    {
        const bool branch_taken_0x22acbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ACBCu;
        // 0x22acc0: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22acbc) {
            ctx->pc = 0x22ACDCu;
            goto label_22acdc;
        }
    }
    ctx->pc = 0x22ACC4u;
label_22acc4:
    // 0x22acc4: 0x2446b1d8  addiu       $a2, $v0, -0x4E28
    ctx->pc = 0x22acc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947288));
    // 0x22acc8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x22acc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22accc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x22acccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x22acd0: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x22acd0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22acd4: 0xa2a40001  sb          $a0, 0x1($s5)
    ctx->pc = 0x22acd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x22acd8: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x22acd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_22acdc:
    // 0x22acdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22acdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ace0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x22ace0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22ace4: 0xc08ac28  jal         func_22B0A0
    ctx->pc = 0x22ACE4u;
    SET_GPR_U32(ctx, 31, 0x22ACECu);
    ctx->pc = 0x22ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ACE4u;
    // 0x22ace8: 0x27a70064  addiu       $a3, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B0A0u, 0x22ACE4u, 0x22ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ACECu;
label_22acec:
    // 0x22acec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22acecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22acf0: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x22acf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x22acf4: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x22acf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22acf8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x22acf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22acfc: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x22acfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x22ad00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22AD00u;
    SET_GPR_U32(ctx, 31, 0x22AD08u);
    ctx->pc = 0x22AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD00u;
    // 0x22ad04: 0x24a565e0  addiu       $a1, $a1, 0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22AD00u, 0x22AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD08u;
label_22ad08:
    // 0x22ad08: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x22ad08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x22ad0c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x22ad0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x22ad10: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x22ad10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x22ad14: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x22ad14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x22ad18: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x22ad18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22ad1c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x22ad1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x22ad20: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x22ad20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22ad24: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x22ad24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22ad28: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22ad28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22ad2c: 0x3e00008  jr          $ra
    ctx->pc = 0x22AD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD2Cu;
        // 0x22ad30: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AD34u;
    // 0x22ad34: 0x0  nop
    ctx->pc = 0x22ad34u;
    // NOP
}
