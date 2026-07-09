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

// Function: sub_007C0970
// Address: 0x7c0970 - 0x7c0b58
void sub_007C0970_0x7c0970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0970_0x7c0970");
#endif

    switch (ctx->pc) {
        case 0x7c09fcu: goto label_7c09fc;
        case 0x7c0a24u: goto label_7c0a24;
        case 0x7c0a4cu: goto label_7c0a4c;
        case 0x7c0a68u: goto label_7c0a68;
        case 0x7c0a8cu: goto label_7c0a8c;
        case 0x7c0b28u: goto label_7c0b28;
        case 0x7c0b30u: goto label_7c0b30;
        default: break;
    }

    ctx->pc = 0x7c0970u;

    // 0x7c0970: 0x27bdfc60  addiu       $sp, $sp, -0x3A0
    ctx->pc = 0x7c0970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966368));
    // 0x7c0974: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x7c0974u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0978: 0x7fb30360  sq          $s3, 0x360($sp)
    ctx->pc = 0x7c0978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 19));
    // 0x7c097c: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x7c097cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0980: 0x7fb00390  sq          $s0, 0x390($sp)
    ctx->pc = 0x7c0980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 16));
    // 0x7c0984: 0x99c00  sll         $s3, $t1, 16
    ctx->pc = 0x7c0984u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x7c0988: 0x7fb10380  sq          $s1, 0x380($sp)
    ctx->pc = 0x7c0988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 17));
    // 0x7c098c: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x7c098cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0990: 0x7fb40350  sq          $s4, 0x350($sp)
    ctx->pc = 0x7c0990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 20));
    // 0x7c0994: 0xb8400  sll         $s0, $t3, 16
    ctx->pc = 0x7c0994u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x7c0998: 0x7fb20370  sq          $s2, 0x370($sp)
    ctx->pc = 0x7c0998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 18));
    // 0x7c099c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7c099cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c09a0: 0x7fb50340  sq          $s5, 0x340($sp)
    ctx->pc = 0x7c09a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 21));
    // 0x7c09a4: 0xc8c00  sll         $s1, $t4, 16
    ctx->pc = 0x7c09a4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x7c09a8: 0xffbf0330  sd          $ra, 0x330($sp)
    ctx->pc = 0x7c09a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 816), GPR_U64(ctx, 31));
    // 0x7c09ac: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x7c09acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7c09b0: 0x87895954  lh          $t1, 0x5954($gp)
    ctx->pc = 0x7c09b0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 22868)));
    // 0x7c09b4: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x7c09b4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x7c09b8: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x7c09b8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x7c09bc: 0xa9400  sll         $s2, $t2, 16
    ctx->pc = 0x7c09bcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
    // 0x7c09c0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7c09c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c09c4: 0xae800148  sw          $zero, 0x148($s4)
    ctx->pc = 0x7c09c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 328), GPR_U32(ctx, 0));
    // 0x7c09c8: 0xae80014c  sw          $zero, 0x14C($s4)
    ctx->pc = 0x7c09c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 332), GPR_U32(ctx, 0));
    // 0x7c09cc: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x7c09ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c09d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c09d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c09d4: 0xae83015c  sw          $v1, 0x15C($s4)
    ctx->pc = 0x7c09d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 348), GPR_U32(ctx, 3));
    // 0x7c09d8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7c09d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c09dc: 0x139c03  sra         $s3, $s3, 16
    ctx->pc = 0x7c09dcu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 16));
    // 0x7c09e0: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x7c09e0u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
    // 0x7c09e4: 0xae8b0154  sw          $t3, 0x154($s4)
    ctx->pc = 0x7c09e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 340), GPR_U32(ctx, 11));
    // 0x7c09e8: 0xae8c0158  sw          $t4, 0x158($s4)
    ctx->pc = 0x7c09e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 344), GPR_U32(ctx, 12));
    // 0x7c09ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c09ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c09f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7c09f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c09f4: 0xc207af6  jal         func_81EBD8
    ctx->pc = 0x7C09F4u;
    SET_GPR_U32(ctx, 31, 0x7C09FCu);
    ctx->pc = 0x7C09F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C09F4u;
    // 0x7c09f8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EBD8u, 0x7C09F4u, 0x7C09FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C09FCu;
label_7c09fc:
    // 0x7c09fc: 0xdfa50010  ld          $a1, 0x10($sp)
    ctx->pc = 0x7c09fcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0a00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c0a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c0a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a08: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7c0a08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a0c: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x7c0a0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x7c0a10: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x7c0a10u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x7c0a14: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7c0a14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a18: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x7c0a18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x7c0a1c: 0xc20751e  jal         func_81D478
    ctx->pc = 0x7C0A1Cu;
    SET_GPR_U32(ctx, 31, 0x7C0A24u);
    ctx->pc = 0x7C0A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0A1Cu;
    // 0x7c0a20: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D478u, 0x7C0A1Cu, 0x7C0A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0A24u;
label_7c0a24:
    // 0x7c0a24: 0xdfa50038  ld          $a1, 0x38($sp)
    ctx->pc = 0x7c0a24u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x7c0a28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c0a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7c0a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a30: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x7c0a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x7c0a34: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x7c0a34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x7c0a38: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x7c0a38u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x7c0a3c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7c0a3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a40: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x7c0a40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x7c0a44: 0xc20751e  jal         func_81D478
    ctx->pc = 0x7C0A44u;
    SET_GPR_U32(ctx, 31, 0x7C0A4Cu);
    ctx->pc = 0x7C0A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0A44u;
    // 0x7c0a48: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D478u, 0x7C0A44u, 0x7C0A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0A4Cu;
label_7c0a4c:
    // 0x7c0a4c: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x7c0a4cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c0a50: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x7c0a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x7c0a54: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x7c0a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x7c0a58: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7c0a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a5c: 0x7e820000  sq          $v0, 0x0($s4)
    ctx->pc = 0x7c0a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 2));
    // 0x7c0a60: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x7c0a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x7c0a64: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x7c0a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_7c0a68:
    // 0x7c0a68: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x7c0a68u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c0a6c: 0x78680010  lq          $t0, 0x10($v1)
    ctx->pc = 0x7c0a6cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7c0a70: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x7c0a70u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x7c0a74: 0x7c880010  sq          $t0, 0x10($a0)
    ctx->pc = 0x7c0a74u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 8));
    // 0x7c0a78: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7c0a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7c0a7c: 0x1467fffa  bne         $v1, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C0A7Cu;
    {
        const bool branch_taken_0x7c0a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x7C0A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0A7Cu;
        // 0x7c0a80: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0a7c) {
            ctx->pc = 0x7C0A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c0a68;
        }
    }
    ctx->pc = 0x7C0A84u;
    // 0x7c0a84: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7c0a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0a88: 0x26830090  addiu       $v1, $s4, 0x90
    ctx->pc = 0x7c0a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
label_7c0a8c:
    // 0x7c0a8c: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x7c0a8cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c0a90: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x7c0a90u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7c0a94: 0x7c640000  sq          $a0, 0x0($v1)
    ctx->pc = 0x7c0a94u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 4));
    // 0x7c0a98: 0x7c650010  sq          $a1, 0x10($v1)
    ctx->pc = 0x7c0a98u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 5));
    // 0x7c0a9c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x7c0a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x7c0aa0: 0x1446fffa  bne         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C0AA0u;
    {
        const bool branch_taken_0x7c0aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x7C0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0AA0u;
        // 0x7c0aa4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0aa0) {
            ctx->pc = 0x7C0A8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c0a8c;
        }
    }
    ctx->pc = 0x7C0AA8u;
    // 0x7c0aa8: 0x6ba90007  ldl         $t1, 0x7($sp)
    ctx->pc = 0x7c0aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x7c0aac: 0x6fa90000  ldr         $t1, 0x0($sp)
    ctx->pc = 0x7c0aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x7c0ab0: 0xb2890117  sdl         $t1, 0x117($s4)
    ctx->pc = 0x7c0ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 279); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0ab4: 0xb6890110  sdr         $t1, 0x110($s4)
    ctx->pc = 0x7c0ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0ab8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7c0ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0abc: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x7c0abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7c0ac0: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x7c0ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7c0ac4: 0xb284011f  sdl         $a0, 0x11F($s4)
    ctx->pc = 0x7c0ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 287); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0ac8: 0xb6840118  sdr         $a0, 0x118($s4)
    ctx->pc = 0x7c0ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 280); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0acc: 0x6ba90017  ldl         $t1, 0x17($sp)
    ctx->pc = 0x7c0accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x7c0ad0: 0x6fa90010  ldr         $t1, 0x10($sp)
    ctx->pc = 0x7c0ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x7c0ad4: 0xb289013f  sdl         $t1, 0x13F($s4)
    ctx->pc = 0x7c0ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 319); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0ad8: 0xb6890138  sdr         $t1, 0x138($s4)
    ctx->pc = 0x7c0ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 312); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0adc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7c0adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0ae0: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x7c0ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7c0ae4: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x7c0ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7c0ae8: 0xb2860127  sdl         $a2, 0x127($s4)
    ctx->pc = 0x7c0ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0aec: 0xb6860120  sdr         $a2, 0x120($s4)
    ctx->pc = 0x7c0aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0af0: 0x6baa001f  ldl         $t2, 0x1F($sp)
    ctx->pc = 0x7c0af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x7c0af4: 0x6faa0018  ldr         $t2, 0x18($sp)
    ctx->pc = 0x7c0af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x7c0af8: 0xb28a0147  sdl         $t2, 0x147($s4)
    ctx->pc = 0x7c0af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 327); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0afc: 0xb68a0140  sdr         $t2, 0x140($s4)
    ctx->pc = 0x7c0afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 320); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0b00: 0x6ba7001f  ldl         $a3, 0x1F($sp)
    ctx->pc = 0x7c0b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7c0b04: 0x6fa70018  ldr         $a3, 0x18($sp)
    ctx->pc = 0x7c0b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7c0b08: 0xb287012f  sdl         $a3, 0x12F($s4)
    ctx->pc = 0x7c0b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 303); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0b0c: 0xb6870128  sdr         $a3, 0x128($s4)
    ctx->pc = 0x7c0b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 296); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0b10: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x7c0b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7c0b14: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x7c0b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7c0b18: 0xb2820137  sdl         $v0, 0x137($s4)
    ctx->pc = 0x7c0b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 311); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0b1c: 0xb6820130  sdr         $v0, 0x130($s4)
    ctx->pc = 0x7c0b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 304); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c0b20: 0xc1f014e  jal         func_7C0538
    ctx->pc = 0x7C0B20u;
    SET_GPR_U32(ctx, 31, 0x7C0B28u);
    ctx->pc = 0x7C0B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0B20u;
    // 0x7c0b24: 0x8f865950  lw          $a2, 0x5950($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0538u, 0x7C0B20u, 0x7C0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0B28u;
label_7c0b28:
    // 0x7c0b28: 0xc1f0166  jal         func_7C0598
    ctx->pc = 0x7C0B28u;
    SET_GPR_U32(ctx, 31, 0x7C0B30u);
    ctx->pc = 0x7C0B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0B28u;
    // 0x7c0b2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0598u, 0x7C0B28u, 0x7C0B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0B30u;
label_7c0b30:
    // 0x7c0b30: 0x7bb00390  lq          $s0, 0x390($sp)
    ctx->pc = 0x7c0b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x7c0b34: 0x7bb10380  lq          $s1, 0x380($sp)
    ctx->pc = 0x7c0b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x7c0b38: 0x7bb20370  lq          $s2, 0x370($sp)
    ctx->pc = 0x7c0b38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x7c0b3c: 0x7bb30360  lq          $s3, 0x360($sp)
    ctx->pc = 0x7c0b3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x7c0b40: 0x7bb40350  lq          $s4, 0x350($sp)
    ctx->pc = 0x7c0b40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x7c0b44: 0x7bb50340  lq          $s5, 0x340($sp)
    ctx->pc = 0x7c0b44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x7c0b48: 0xdfbf0330  ld          $ra, 0x330($sp)
    ctx->pc = 0x7c0b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x7c0b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0B4Cu;
        // 0x7c0b50: 0x27bd03a0  addiu       $sp, $sp, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 928));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0B54u;
    // 0x7c0b54: 0x0  nop
    ctx->pc = 0x7c0b54u;
    // NOP
}
