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

// Function: FUN_0083e0b8
// Address: 0x83e0b8 - 0x83e208
void FUN_0083e0b8_0x83e0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083e0b8_0x83e0b8");
#endif

    switch (ctx->pc) {
        case 0x83e118u: goto label_83e118;
        case 0x83e160u: goto label_83e160;
        case 0x83e178u: goto label_83e178;
        case 0x83e1b4u: goto label_83e1b4;
        default: break;
    }

    ctx->pc = 0x83e0b8u;

    // 0x83e0b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x83e0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x83e0bc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x83e0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x83e0c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x83e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x83e0c4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x83e0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x83e0c8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x83e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x83e0cc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x83e0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x83e0d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x83e0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x83e0d4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x83e0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x83e0d8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x83e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x83e0dc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x83e0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x83e0e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83e0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83e0e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x83e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x83e0e8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x83e0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x83e0ec: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x83e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83e0f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x83e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x83e0f4: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x83e0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x83e0f8: 0x8c9e0000  lw          $fp, 0x0($a0)
    ctx->pc = 0x83e0f8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83e0fc: 0x8cb40000  lw          $s4, 0x0($a1)
    ctx->pc = 0x83e0fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83e100: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x83e100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83e104: 0x8cb20008  lw          $s2, 0x8($a1)
    ctx->pc = 0x83e104u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x83e108: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x83E108u;
    {
        const bool branch_taken_0x83e108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E108u;
        // 0x83e10c: 0x8cb30004  lw          $s3, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e108) {
            ctx->pc = 0x83E1BCu;
            goto label_83e1bc;
        }
    }
    ctx->pc = 0x83E110u;
    // 0x83e110: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x83e110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x83e114: 0x0  nop
    ctx->pc = 0x83e114u;
    // NOP
label_83e118:
    // 0x83e118: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x83e118u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e11c: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x83e11cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83e120: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x83e120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x83e124: 0x16230007  bne         $s1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x83E124u;
    {
        const bool branch_taken_0x83e124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x83E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E124u;
        // 0x83e128: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e124) {
            ctx->pc = 0x83E144u;
            goto label_83e144;
        }
    }
    ctx->pc = 0x83E12Cu;
    // 0x83e12c: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x83e12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x83e130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83e134: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x83e134u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83e138: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x83e138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x83e13c: 0x90560000  lbu         $s6, 0x0($v0)
    ctx->pc = 0x83e13cu;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83e140: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_83e144:
    // 0x83e144: 0x2561021  addu        $v0, $s2, $s6
    ctx->pc = 0x83e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x83e148: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x83e148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x83e14c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x83e14cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e150: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x83e150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83e154: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x83E154u;
    {
        const bool branch_taken_0x83e154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E154u;
        // 0x83e158: 0x203b82b  sltu        $s7, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e154) {
            ctx->pc = 0x83E188u;
            goto label_83e188;
        }
    }
    ctx->pc = 0x83E15Cu;
    // 0x83e15c: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x83e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_83e160:
    // 0x83e160: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83e160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e164: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83e164u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e168: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83e168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e16c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83e16cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e170: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x83E170u;
    SET_GPR_U32(ctx, 31, 0x83E178u);
    ctx->pc = 0x83E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E170u;
    // 0x83e174: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x83E170u, 0x83E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E178u;
label_83e178:
    // 0x83e178: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x83e178u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e17c: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x83e17cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x83e180: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83E180u;
    {
        const bool branch_taken_0x83e180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E180u;
        // 0x83e184: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e180) {
            ctx->pc = 0x83E160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e160;
        }
    }
    ctx->pc = 0x83E188u;
label_83e188:
    // 0x83e188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e18c: 0x16c20005  bne         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83E18Cu;
    {
        const bool branch_taken_0x83e18c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x83E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E18Cu;
        // 0x83e190: 0x2922021  addu        $a0, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e18c) {
            ctx->pc = 0x83E1A4u;
            goto label_83e1a4;
        }
    }
    ctx->pc = 0x83E194u;
    // 0x83e194: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x83e194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83e198: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x83e198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x83e19c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83E19Cu;
    {
        const bool branch_taken_0x83e19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E19Cu;
        // 0x83e1a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e19c) {
            ctx->pc = 0x83E1B4u;
            goto label_83e1b4;
        }
    }
    ctx->pc = 0x83E1A4u;
label_83e1a4:
    // 0x83e1a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83e1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e1a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x83e1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e1ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83E1ACu;
    SET_GPR_U32(ctx, 31, 0x83E1B4u);
    ctx->pc = 0x83E1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E1ACu;
    // 0x83e1b0: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83E1ACu, 0x83E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E1B4u;
label_83e1b4:
    // 0x83e1b4: 0x16e0ffd8  bnez        $s7, . + 4 + (-0x28 << 2)
    ctx->pc = 0x83E1B4u;
    {
        const bool branch_taken_0x83e1b4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E1B4u;
        // 0x83e1b8: 0x3d01021  addu        $v0, $fp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e1b4) {
            ctx->pc = 0x83E118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e118;
        }
    }
    ctx->pc = 0x83E1BCu;
label_83e1bc:
    // 0x83e1bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x83e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83e1c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e1c4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x83e1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83e1c8: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x83e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x83e1cc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83e1d0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x83e1d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83e1d4: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x83e1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
    // 0x83e1d8: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x83e1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
    // 0x83e1dc: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x83e1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x83e1e0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x83e1e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83e1e4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x83e1e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83e1e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x83e1e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83e1ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x83e1ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83e1f0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x83e1f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83e1f4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x83e1f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83e1f8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x83e1f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e1fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83e1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83e200: 0x3e00008  jr          $ra
    ctx->pc = 0x83E200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E200u;
        // 0x83e204: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E208u;
}
