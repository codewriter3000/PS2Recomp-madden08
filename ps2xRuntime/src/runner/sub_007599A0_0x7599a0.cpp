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

// Function: sub_007599A0
// Address: 0x7599a0 - 0x759b68
void sub_007599A0_0x7599a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007599A0_0x7599a0");
#endif

    switch (ctx->pc) {
        case 0x7599c4u: goto label_7599c4;
        case 0x7599d0u: goto label_7599d0;
        case 0x7599e4u: goto label_7599e4;
        case 0x7599ecu: goto label_7599ec;
        case 0x7599f4u: goto label_7599f4;
        case 0x759a38u: goto label_759a38;
        default: break;
    }

    ctx->pc = 0x7599a0u;

    // 0x7599a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7599a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7599a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7599a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7599a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7599a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7599ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7599acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7599b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7599b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7599b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7599b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7599b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7599b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7599bc: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x7599BCu;
    SET_GPR_U32(ctx, 31, 0x7599C4u);
    ctx->pc = 0x7599C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7599BCu;
    // 0x7599c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x7599BCu, 0x7599C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7599C4u;
label_7599c4:
    // 0x7599c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7599c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7599c8: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x7599C8u;
    SET_GPR_U32(ctx, 31, 0x7599D0u);
    ctx->pc = 0x7599CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7599C8u;
    // 0x7599cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x7599C8u, 0x7599D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7599D0u;
label_7599d0:
    // 0x7599d0: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x7599d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7599d4: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x7599d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7599d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7599d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7599dc: 0xc1efe72  jal         func_7BF9C8
    ctx->pc = 0x7599DCu;
    SET_GPR_U32(ctx, 31, 0x7599E4u);
    ctx->pc = 0x7599E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7599DCu;
    // 0x7599e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF9C8u, 0x7599DCu, 0x7599E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7599E4u;
label_7599e4:
    // 0x7599e4: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x7599E4u;
    SET_GPR_U32(ctx, 31, 0x7599ECu);
    ctx->pc = 0x7599E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7599E4u;
    // 0x7599e8: 0x1189c0  sll         $s1, $s1, 7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x7599E4u, 0x7599ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7599ECu;
label_7599ec:
    // 0x7599ec: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x7599ECu;
    SET_GPR_U32(ctx, 31, 0x7599F4u);
    ctx->pc = 0x7599F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7599ECu;
    // 0x7599f0: 0x202980b  movn        $s3, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x7599ECu, 0x7599F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7599F4u;
label_7599f4:
    // 0x7599f4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x7599f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7599f8: 0x202500a  movz        $t2, $s0, $v0
    ctx->pc = 0x7599f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 16));
    // 0x7599fc: 0x240e8000  addiu       $t6, $zero, -0x8000
    ctx->pc = 0x7599fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x759a00: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x759a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x759a04: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x759a04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x759a08: 0x2442a850  addiu       $v0, $v0, -0x57B0
    ctx->pc = 0x759a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944848));
    // 0x759a0c: 0x340c8000  ori         $t4, $zero, 0x8000
    ctx->pc = 0x759a0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x759a10: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x759a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x759a14: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x759a14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x759a18: 0xb593a  dsrl        $t3, $t3, 4
    ctx->pc = 0x759a18u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> 4);
    // 0x759a1c: 0x34098000  ori         $t1, $zero, 0x8000
    ctx->pc = 0x759a1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x759a20: 0x94b7c  dsll32      $t1, $t1, 13
    ctx->pc = 0x759a20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 13));
    // 0x759a24: 0x2408fff0  addiu       $t0, $zero, -0x10
    ctx->pc = 0x759a24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x759a28: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x759a28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x759a2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x759a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759a30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x759a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759a34: 0x0  nop
    ctx->pc = 0x759a34u;
    // NOP
label_759a38:
    // 0x759a38: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x759a38u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x759a3c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x759a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x759a40: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x759a40u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x759a44: 0x2cc40004  sltiu       $a0, $a2, 0x4
    ctx->pc = 0x759a44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x759a48: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x759a48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x759a4c: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x759a4cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x759a50: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x759a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x759a54: 0x4d1025  or          $v0, $v0, $t5
    ctx->pc = 0x759a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 13));
    // 0x759a58: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x759a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x759a5c: 0x4c1025  or          $v0, $v0, $t4
    ctx->pc = 0x759a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x759a60: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x759a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x759a64: 0x4b1024  and         $v0, $v0, $t3
    ctx->pc = 0x759a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 11));
    // 0x759a68: 0xfca30008  sd          $v1, 0x8($a1)
    ctx->pc = 0x759a68u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 3));
    // 0x759a6c: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x759a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x759a70: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x759a70u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x759a74: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x759A74u;
    {
        const bool branch_taken_0x759a74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x759A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759A74u;
        // 0x759a78: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759a74) {
            ctx->pc = 0x759A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759a38;
        }
    }
    ctx->pc = 0x759A7Cu;
    // 0x759a7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x759a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x759a80: 0x94422d68  lhu         $v0, 0x2D68($v0)
    ctx->pc = 0x759a80u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912D68u));
    // 0x759a84: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x759a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x759a88: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x759a88u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x759a8c: 0x95292d6a  lhu         $t1, 0x2D6A($t1)
    ctx->pc = 0x759a8cu;
    SET_GPR_U32(ctx, 9, (uint16_t)FAST_READ16(0x912D6Au));
    // 0x759a90: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x759a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x759a94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x759a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759a98: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x759a98u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x759a9c: 0x954a2d6c  lhu         $t2, 0x2D6C($t2)
    ctx->pc = 0x759a9cu;
    SET_GPR_U32(ctx, 10, (uint16_t)FAST_READ16(0x912D6Cu));
    // 0x759aa0: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x759aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x759aa4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x759aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x759aa8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x759aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759aac: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x759aacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
    // 0x759ab0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x759ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x759ab4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x759ab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x759ab8: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x759ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x759abc: 0x95082d68  lhu         $t0, 0x2D68($t0)
    ctx->pc = 0x759abcu;
    SET_GPR_U32(ctx, 8, (uint16_t)FAST_READ16(0x912D68u));
    // 0x759ac0: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x759ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759ac4: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x759ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x759ac8: 0x94eb8  dsll        $t1, $t1, 26
    ctx->pc = 0x759ac8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 26);
    // 0x759acc: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x759accu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x759ad0: 0x131142  srl         $v0, $s3, 5
    ctx->pc = 0x759ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 5));
    // 0x759ad4: 0x8fab0004  lw          $t3, 0x4($sp)
    ctx->pc = 0x759ad4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x759ad8: 0x691825  or          $v1, $v1, $t1
    ctx->pc = 0x759ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 9));
    // 0x759adc: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x759adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x759ae0: 0xa57b8  dsll        $t2, $t2, 30
    ctx->pc = 0x759ae0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 30);
    // 0x759ae4: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x759ae4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x759ae8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x759ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x759aec: 0x9fa60000  lwu         $a2, 0x0($sp)
    ctx->pc = 0x759aecu;
    SET_GPR_U32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x759af0: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x759af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x759af4: 0x52cf8  dsll        $a1, $a1, 19
    ctx->pc = 0x759af4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 19);
    // 0x759af8: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x759af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x759afc: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x759afcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x759b00: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x759b00u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x759b04: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x759b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x759b08: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x759b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x759b0c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x759b0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x759b10: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x759b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x759b14: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x759b14u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x759b18: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x759b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x759b1c: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x759b1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x759b20: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x759b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x759b24: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x759b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x759b28: 0xfe260050  sd          $a2, 0x50($s1)
    ctx->pc = 0x759b28u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 80), GPR_U64(ctx, 6));
    // 0x759b2c: 0xfe250018  sd          $a1, 0x18($s1)
    ctx->pc = 0x759b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 5));
    // 0x759b30: 0xfe220010  sd          $v0, 0x10($s1)
    ctx->pc = 0x759b30u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 2));
    // 0x759b34: 0xfe230030  sd          $v1, 0x30($s1)
    ctx->pc = 0x759b34u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 3));
    // 0x759b38: 0xfe270078  sd          $a3, 0x78($s1)
    ctx->pc = 0x759b38u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 120), GPR_U64(ctx, 7));
    // 0x759b3c: 0xfe240070  sd          $a0, 0x70($s1)
    ctx->pc = 0x759b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 112), GPR_U64(ctx, 4));
    // 0x759b40: 0xfe280058  sd          $t0, 0x58($s1)
    ctx->pc = 0x759b40u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 88), GPR_U64(ctx, 8));
    // 0x759b44: 0xfe270038  sd          $a3, 0x38($s1)
    ctx->pc = 0x759b44u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 7));
    // 0x759b48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x759b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x759b4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x759b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x759b50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x759b50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x759b54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x759b54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x759b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x759b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x759b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x759B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759B5Cu;
        // 0x759b60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759B64u;
    // 0x759b64: 0x0  nop
    ctx->pc = 0x759b64u;
    // NOP
}
