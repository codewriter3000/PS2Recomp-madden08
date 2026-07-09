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

// Function: sub_0078EE98
// Address: 0x78ee98 - 0x78f258
void sub_0078EE98_0x78ee98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078EE98_0x78ee98");
#endif

    switch (ctx->pc) {
        case 0x78eef0u: goto label_78eef0;
        case 0x78ef98u: goto label_78ef98;
        case 0x78efc4u: goto label_78efc4;
        case 0x78f038u: goto label_78f038;
        case 0x78f0e8u: goto label_78f0e8;
        case 0x78f12cu: goto label_78f12c;
        case 0x78f1f4u: goto label_78f1f4;
        case 0x78f218u: goto label_78f218;
        case 0x78f234u: goto label_78f234;
        case 0x78f244u: goto label_78f244;
        default: break;
    }

    ctx->pc = 0x78ee98u;

    // 0x78ee98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x78ee98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x78ee9c: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x78ee9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x78eea0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x78eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x78eea4: 0x24c201f8  addiu       $v0, $a2, 0x1F8
    ctx->pc = 0x78eea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x78eea8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x78eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x78eeac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x78eeacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78eeb0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x78eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x78eeb4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x78eeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x78eeb8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x78eeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x78eebc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x78eebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x78eec0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x78eec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x78eec4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x78eec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x78eec8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x78eec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x78eecc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x78eeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78eed0: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x78eed0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950224u));
    // 0x78eed4: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x78EED4u;
    {
        const bool branch_taken_0x78eed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EED4u;
        // 0x78eed8: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78eed4) {
            ctx->pc = 0x78F018u;
            goto label_78f018;
        }
    }
    ctx->pc = 0x78EEDCu;
    // 0x78eedc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78eedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78eee0: 0x3c17007f  lui         $s7, 0x7F
    ctx->pc = 0x78eee0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)127 << 16));
    // 0x78eee4: 0x245e5600  addiu       $fp, $v0, 0x5600
    ctx->pc = 0x78eee4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x78eee8: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x78eee8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x78eeec: 0x0  nop
    ctx->pc = 0x78eeecu;
    // NOP
label_78eef0:
    // 0x78eef0: 0x8fc20cb0  lw          $v0, 0xCB0($fp)
    ctx->pc = 0x78eef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 3248)));
    // 0x78eef4: 0x1228c0  sll         $a1, $s2, 3
    ctx->pc = 0x78eef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x78eef8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x78eefc: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x78eefcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x78ef00: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x78EF00u;
    {
        const bool branch_taken_0x78ef00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EF00u;
        // 0x78ef04: 0x26550001  addiu       $s5, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ef00) {
            ctx->pc = 0x78F000u;
            goto label_78f000;
        }
    }
    ctx->pc = 0x78EF08u;
    // 0x78ef08: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x78ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78ef0c: 0x24c801f8  addiu       $t0, $a2, 0x1F8
    ctx->pc = 0x78ef0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x78ef10: 0x2423818  mult        $a3, $s2, $v0
    ctx->pc = 0x78ef10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x78ef14: 0x8d0201d4  lw          $v0, 0x1D4($t0)
    ctx->pc = 0x78ef14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x78ef18: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x78ef18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x78ef1c: 0x84430028  lh          $v1, 0x28($v0)
    ctx->pc = 0x78ef1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x78ef20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78ef20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78ef24: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x78EF24u;
    {
        const bool branch_taken_0x78ef24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EF24u;
        // 0x78ef28: 0x254301f8  addiu       $v1, $t2, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ef24) {
            ctx->pc = 0x78F004u;
            goto label_78f004;
        }
    }
    ctx->pc = 0x78EF2Cu;
    // 0x78ef2c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ef30: 0x24425e3c  addiu       $v0, $v0, 0x5E3C
    ctx->pc = 0x78ef30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24124));
    // 0x78ef34: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x78ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78ef38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x78ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78ef3c: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78EF3Cu;
    {
        const bool branch_taken_0x78ef3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x78EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EF3Cu;
        // 0x78ef40: 0x27c60840  addiu       $a2, $fp, 0x840 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 2112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ef3c) {
            ctx->pc = 0x78EF58u;
            goto label_78ef58;
        }
    }
    ctx->pc = 0x78EF44u;
    // 0x78ef44: 0x971824  and         $v1, $a0, $s7
    ctx->pc = 0x78ef44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 23));
    // 0x78ef48: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78ef4c: 0x24845e40  addiu       $a0, $a0, 0x5E40
    ctx->pc = 0x78ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24128));
    // 0x78ef50: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x78ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x78ef54: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x78ef54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_78ef58:
    // 0x78ef58: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x78ef58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x78ef5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78ef60: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x78EF60u;
    {
        const bool branch_taken_0x78ef60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EF60u;
        // 0x78ef64: 0x254301f8  addiu       $v1, $t2, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ef60) {
            ctx->pc = 0x78F004u;
            goto label_78f004;
        }
    }
    ctx->pc = 0x78EF68u;
    // 0x78ef68: 0x8d0201d4  lw          $v0, 0x1D4($t0)
    ctx->pc = 0x78ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x78ef6c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x78ef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x78ef70: 0x90430023  lbu         $v1, 0x23($v0)
    ctx->pc = 0x78ef70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 35)));
    // 0x78ef74: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x78EF74u;
    {
        const bool branch_taken_0x78ef74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EF74u;
        // 0x78ef78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ef74) {
            ctx->pc = 0x78F000u;
            goto label_78f000;
        }
    }
    ctx->pc = 0x78EF7Cu;
    // 0x78ef7c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ef80: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x78ef80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ef84: 0x24545600  addiu       $s4, $v0, 0x5600
    ctx->pc = 0x78ef84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x78ef88: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x78ef88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ef8c: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x78ef8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78ef90: 0x8e6201d4  lw          $v0, 0x1D4($s3)
    ctx->pc = 0x78ef90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x78ef94: 0x0  nop
    ctx->pc = 0x78ef94u;
    // NOP
label_78ef98:
    // 0x78ef98: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x78ef98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x78ef9c: 0x8e850cb0  lw          $a1, 0xCB0($s4)
    ctx->pc = 0x78ef9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3248)));
    // 0x78efa0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x78efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x78efa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78efa8: 0x84500004  lh          $s0, 0x4($v0)
    ctx->pc = 0x78efa8u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78efac: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x78efacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x78efb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78efb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78efb4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x78efb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x78efb8: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x78efb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x78efbc: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x78EFBCu;
    SET_GPR_U32(ctx, 31, 0x78EFC4u);
    ctx->pc = 0x78EFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78EFBCu;
    // 0x78efc0: 0x7faa0000  sq          $t2, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x78EFBCu, 0x78EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78EFC4u;
label_78efc4:
    // 0x78efc4: 0x92620041  lbu         $v0, 0x41($s3)
    ctx->pc = 0x78efc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 65)));
    // 0x78efc8: 0x14560006  bne         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x78EFC8u;
    {
        const bool branch_taken_0x78efc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x78EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EFC8u;
        // 0x78efcc: 0x7baa0000  lq          $t2, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78efc8) {
            ctx->pc = 0x78EFE4u;
            goto label_78efe4;
        }
    }
    ctx->pc = 0x78EFD0u;
    // 0x78efd0: 0x8e830cb0  lw          $v1, 0xCB0($s4)
    ctx->pc = 0x78efd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3248)));
    // 0x78efd4: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x78efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x78efd8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x78efd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x78efdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78efe0: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x78efe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
label_78efe4:
    // 0x78efe4: 0x8e6301d4  lw          $v1, 0x1D4($s3)
    ctx->pc = 0x78efe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x78efe8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78efe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x78efec: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x78efecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x78eff0: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x78eff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x78eff4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x78eff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78eff8: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x78EFF8u;
    {
        const bool branch_taken_0x78eff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78eff8) {
            ctx->pc = 0x78EFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78EFF8u;
            // 0x78effc: 0x8e6201d4  lw          $v0, 0x1D4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78EF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ef98;
        }
    }
    ctx->pc = 0x78F000u;
label_78f000:
    // 0x78f000: 0x254301f8  addiu       $v1, $t2, 0x1F8
    ctx->pc = 0x78f000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 504));
label_78f004:
    // 0x78f004: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x78f004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78f008: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x78f008u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x78f00c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x78f00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78f010: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x78F010u;
    {
        const bool branch_taken_0x78f010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F010u;
        // 0x78f014: 0x140302d  daddu       $a2, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f010) {
            ctx->pc = 0x78EEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78eef0;
        }
    }
    ctx->pc = 0x78F018u;
label_78f018:
    // 0x78f018: 0x254301f8  addiu       $v1, $t2, 0x1F8
    ctx->pc = 0x78f018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 504));
    // 0x78f01c: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x78f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78f020: 0x9062002b  lbu         $v0, 0x2B($v1)
    ctx->pc = 0x78f020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x78f024: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x78F024u;
    {
        const bool branch_taken_0x78f024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F024u;
        // 0x78f028: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f024) {
            ctx->pc = 0x78F16Cu;
            goto label_78f16c;
        }
    }
    ctx->pc = 0x78F02Cu;
    // 0x78f02c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78f030: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x78f030u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78f034: 0x24575600  addiu       $s7, $v0, 0x5600
    ctx->pc = 0x78f034u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
label_78f038:
    // 0x78f038: 0x8ee20cb0  lw          $v0, 0xCB0($s7)
    ctx->pc = 0x78f038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 3248)));
    // 0x78f03c: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x78f03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x78f040: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78f040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78f044: 0x8c4701a0  lw          $a3, 0x1A0($v0)
    ctx->pc = 0x78f044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 416)));
    // 0x78f048: 0x10e00041  beqz        $a3, . + 4 + (0x41 << 2)
    ctx->pc = 0x78F048u;
    {
        const bool branch_taken_0x78f048 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F048u;
        // 0x78f04c: 0x26550001  addiu       $s5, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f048) {
            ctx->pc = 0x78F150u;
            goto label_78f150;
        }
    }
    ctx->pc = 0x78F050u;
    // 0x78f050: 0x248801f8  addiu       $t0, $a0, 0x1F8
    ctx->pc = 0x78f050u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x78f054: 0x24090090  addiu       $t1, $zero, 0x90
    ctx->pc = 0x78f054u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78f058: 0x9102002c  lbu         $v0, 0x2C($t0)
    ctx->pc = 0x78f058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x78f05c: 0x8d0301d4  lw          $v1, 0x1D4($t0)
    ctx->pc = 0x78f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x78f060: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x78f060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x78f064: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x78f064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78f068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78f068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78f06c: 0x84460028  lh          $a2, 0x28($v0)
    ctx->pc = 0x78f06cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x78f070: 0x14de0038  bne         $a2, $fp, . + 4 + (0x38 << 2)
    ctx->pc = 0x78F070u;
    {
        const bool branch_taken_0x78f070 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 30));
        ctx->pc = 0x78F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F070u;
        // 0x78f074: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f070) {
            ctx->pc = 0x78F154u;
            goto label_78f154;
        }
    }
    ctx->pc = 0x78F078u;
    // 0x78f078: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78f078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78f07c: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x78f07cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x78f080: 0x24635fbc  addiu       $v1, $v1, 0x5FBC
    ctx->pc = 0x78f080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24508));
    // 0x78f084: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x78f084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78f088: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78f088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78f08c: 0x10670005  beq         $v1, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x78F08Cu;
    {
        const bool branch_taken_0x78f08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x78F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F08Cu;
        // 0x78f090: 0x26e509c0  addiu       $a1, $s7, 0x9C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 2496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f08c) {
            ctx->pc = 0x78F0A4u;
            goto label_78f0a4;
        }
    }
    ctx->pc = 0x78F094u;
    // 0x78f094: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78f094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78f098: 0x24635fc0  addiu       $v1, $v1, 0x5FC0
    ctx->pc = 0x78f098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24512));
    // 0x78f09c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x78f09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78f0a0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x78f0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_78f0a4:
    // 0x78f0a4: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x78f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x78f0a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78f0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78f0ac: 0x14660029  bne         $v1, $a2, . + 4 + (0x29 << 2)
    ctx->pc = 0x78F0ACu;
    {
        const bool branch_taken_0x78f0ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x78F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F0ACu;
        // 0x78f0b0: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f0ac) {
            ctx->pc = 0x78F154u;
            goto label_78f154;
        }
    }
    ctx->pc = 0x78F0B4u;
    // 0x78f0b4: 0x9102002c  lbu         $v0, 0x2C($t0)
    ctx->pc = 0x78f0b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x78f0b8: 0x8d0401d4  lw          $a0, 0x1D4($t0)
    ctx->pc = 0x78f0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x78f0bc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x78f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x78f0c0: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x78f0c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78f0c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78f0c8: 0x90430023  lbu         $v1, 0x23($v0)
    ctx->pc = 0x78f0c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 35)));
    // 0x78f0cc: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x78F0CCu;
    {
        const bool branch_taken_0x78f0cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F0CCu;
        // 0x78f0d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f0cc) {
            ctx->pc = 0x78F150u;
            goto label_78f150;
        }
    }
    ctx->pc = 0x78F0D4u;
    // 0x78f0d4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78f0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78f0d8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x78f0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78f0dc: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x78f0dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78f0e0: 0x24965600  addiu       $s6, $a0, 0x5600
    ctx->pc = 0x78f0e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 22016));
    // 0x78f0e4: 0x0  nop
    ctx->pc = 0x78f0e4u;
    // NOP
label_78f0e8:
    // 0x78f0e8: 0x9263002c  lbu         $v1, 0x2C($s3)
    ctx->pc = 0x78f0e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x78f0ec: 0x113040  sll         $a2, $s1, 1
    ctx->pc = 0x78f0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x78f0f0: 0x8e6401d4  lw          $a0, 0x1D4($s3)
    ctx->pc = 0x78f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x78f0f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78f0f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x78f0f8: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x78f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x78f0fc: 0x8ec50cb0  lw          $a1, 0xCB0($s6)
    ctx->pc = 0x78f0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3248)));
    // 0x78f100: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x78f100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78f104: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78f104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78f108: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x78f108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x78f10c: 0x84500004  lh          $s0, 0x4($v0)
    ctx->pc = 0x78f10cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78f110: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x78f110u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x78f114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78f114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78f118: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x78f118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x78f11c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x78f11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x78f120: 0xaca001a0  sw          $zero, 0x1A0($a1)
    ctx->pc = 0x78f120u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 416), GPR_U32(ctx, 0));
    // 0x78f124: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x78F124u;
    SET_GPR_U32(ctx, 31, 0x78F12Cu);
    ctx->pc = 0x78F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F124u;
    // 0x78f128: 0x7faa0000  sq          $t2, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x78F124u, 0x78F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F12Cu;
label_78f12c:
    // 0x78f12c: 0x9262002c  lbu         $v0, 0x2C($s3)
    ctx->pc = 0x78f12cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x78f130: 0x8e6401d4  lw          $a0, 0x1D4($s3)
    ctx->pc = 0x78f130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x78f134: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x78f134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x78f138: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x78f138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78f13c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78f140: 0x90430023  lbu         $v1, 0x23($v0)
    ctx->pc = 0x78f140u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 35)));
    // 0x78f144: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x78f144u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x78f148: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x78F148u;
    {
        const bool branch_taken_0x78f148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F148u;
        // 0x78f14c: 0x7baa0000  lq          $t2, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f148) {
            ctx->pc = 0x78F0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f0e8;
        }
    }
    ctx->pc = 0x78F150u;
label_78f150:
    // 0x78f150: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78f150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_78f154:
    // 0x78f154: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x78f154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78f158: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78f158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78f15c: 0x9062002b  lbu         $v0, 0x2B($v1)
    ctx->pc = 0x78f15cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x78f160: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x78f160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78f164: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x78F164u;
    {
        const bool branch_taken_0x78f164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F164u;
        // 0x78f168: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f164) {
            ctx->pc = 0x78F038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78f038;
        }
    }
    ctx->pc = 0x78F16Cu;
label_78f16c:
    // 0x78f16c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x78f16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x78f170: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x78f170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78f174: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x78f174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78f178: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x78f178u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78f17c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x78f17cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78f180: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x78f180u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78f184: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x78f184u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78f188: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x78f188u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78f18c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x78f18cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78f190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78f190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78f194: 0x3e00008  jr          $ra
    ctx->pc = 0x78F194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F194u;
        // 0x78f198: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78F19Cu;
    // 0x78f19c: 0x0  nop
    ctx->pc = 0x78f19cu;
    // NOP
    // 0x78f1a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78f1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78f1a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78f1a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78f1ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x78f1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x78f1b0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x78f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x78f1b4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x78F1B4u;
    {
        const bool branch_taken_0x78f1b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1B4u;
        // 0x78f1b8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1b4) {
            ctx->pc = 0x78F1ECu;
            goto label_78f1ec;
        }
    }
    ctx->pc = 0x78F1BCu;
    // 0x78f1bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78F1BCu;
    {
        const bool branch_taken_0x78f1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f1bc) {
            ctx->pc = 0x78F1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F1BCu;
            // 0x78f1c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F1D4u;
            goto label_78f1d4;
        }
    }
    ctx->pc = 0x78F1C4u;
    // 0x78f1c4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x78F1C4u;
    {
        const bool branch_taken_0x78f1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1C4u;
        // 0x78f1c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1c4) {
            ctx->pc = 0x78F1FCu;
            goto label_78f1fc;
        }
    }
    ctx->pc = 0x78F1CCu;
    // 0x78f1cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x78F1CCu;
    {
        const bool branch_taken_0x78f1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1CCu;
        // 0x78f1d0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1cc) {
            ctx->pc = 0x78F24Cu;
            goto label_78f24c;
        }
    }
    ctx->pc = 0x78F1D4u;
label_78f1d4:
    // 0x78f1d4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x78F1D4u;
    {
        const bool branch_taken_0x78f1d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1D4u;
        // 0x78f1d8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1d4) {
            ctx->pc = 0x78F244u;
            goto label_78f244;
        }
    }
    ctx->pc = 0x78F1DCu;
    // 0x78f1dc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x78F1DCu;
    {
        const bool branch_taken_0x78f1dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1DCu;
        // 0x78f1e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1dc) {
            ctx->pc = 0x78F23Cu;
            goto label_78f23c;
        }
    }
    ctx->pc = 0x78F1E4u;
    // 0x78f1e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x78F1E4u;
    {
        const bool branch_taken_0x78f1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1E4u;
        // 0x78f1e8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1e4) {
            ctx->pc = 0x78F24Cu;
            goto label_78f24c;
        }
    }
    ctx->pc = 0x78F1ECu;
label_78f1ec:
    // 0x78f1ec: 0xc1e4526  jal         func_791498
    ctx->pc = 0x78F1ECu;
    SET_GPR_U32(ctx, 31, 0x78F1F4u);
    ctx->pc = 0x78F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F1ECu;
    // 0x78f1f0: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791498u, 0x78F1ECu, 0x78F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F1F4u;
label_78f1f4:
    // 0x78f1f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x78F1F4u;
    {
        const bool branch_taken_0x78f1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1F4u;
        // 0x78f1f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1f4) {
            ctx->pc = 0x78F248u;
            goto label_78f248;
        }
    }
    ctx->pc = 0x78F1FCu;
label_78f1fc:
    // 0x78f1fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78f200: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x78f200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78f204: 0x24505600  addiu       $s0, $v0, 0x5600
    ctx->pc = 0x78f204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x78f208: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x78f208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78f20c: 0x8e041aa4  lw          $a0, 0x1AA4($s0)
    ctx->pc = 0x78f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9470A4u));
    // 0x78f210: 0xc207e08  jal         func_81F820
    ctx->pc = 0x78F210u;
    SET_GPR_U32(ctx, 31, 0x78F218u);
    ctx->pc = 0x78F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F210u;
    // 0x78f214: 0xae031b04  sw          $v1, 0x1B04($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6916), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F820u, 0x78F210u, 0x78F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F218u;
label_78f218:
    // 0x78f218: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x78f218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78f21c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x78f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x78f220: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x78f220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78f224: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x78F224u;
    {
        const bool branch_taken_0x78f224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f224) {
            ctx->pc = 0x78F228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F224u;
            // 0x78f228: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F248u;
            goto label_78f248;
        }
    }
    ctx->pc = 0x78F22Cu;
    // 0x78f22c: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x78F22Cu;
    SET_GPR_U32(ctx, 31, 0x78F234u);
    ctx->pc = 0x78F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F22Cu;
    // 0x78f230: 0x8e041aa4  lw          $a0, 0x1AA4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x78F22Cu, 0x78F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F234u;
label_78f234:
    // 0x78f234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78F234u;
    {
        const bool branch_taken_0x78f234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F234u;
        // 0x78f238: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f234) {
            ctx->pc = 0x78F248u;
            goto label_78f248;
        }
    }
    ctx->pc = 0x78F23Cu;
label_78f23c:
    // 0x78f23c: 0xc1e4526  jal         func_791498
    ctx->pc = 0x78F23Cu;
    SET_GPR_U32(ctx, 31, 0x78F244u);
    ctx->pc = 0x78F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F23Cu;
    // 0x78f240: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791498u, 0x78F23Cu, 0x78F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F244u;
label_78f244:
    // 0x78f244: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78f244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78f248:
    // 0x78f248: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x78f248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_78f24c:
    // 0x78f24c: 0x3e00008  jr          $ra
    ctx->pc = 0x78F24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F24Cu;
        // 0x78f250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78F254u;
    // 0x78f254: 0x0  nop
    ctx->pc = 0x78f254u;
    // NOP
}
