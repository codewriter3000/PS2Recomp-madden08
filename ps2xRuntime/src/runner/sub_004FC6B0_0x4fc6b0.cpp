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

// Function: sub_004FC6B0
// Address: 0x4fc6b0 - 0x4fc7e8
void sub_004FC6B0_0x4fc6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FC6B0_0x4fc6b0");
#endif

    switch (ctx->pc) {
        case 0x4fc6f0u: goto label_4fc6f0;
        case 0x4fc720u: goto label_4fc720;
        case 0x4fc728u: goto label_4fc728;
        case 0x4fc740u: goto label_4fc740;
        case 0x4fc748u: goto label_4fc748;
        default: break;
    }

    ctx->pc = 0x4fc6b0u;

    // 0x4fc6b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4fc6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4fc6b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4fc6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4fc6b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4fc6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4fc6bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4fc6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fc6c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4fc6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4fc6c4: 0x24910150  addiu       $s1, $a0, 0x150
    ctx->pc = 0x4fc6c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4fc6c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4fc6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4fc6cc: 0x24840199  addiu       $a0, $a0, 0x199
    ctx->pc = 0x4fc6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 409));
    // 0x4fc6d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4fc6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4fc6d4: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x4fc6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4fc6d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4fc6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4fc6dc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4fc6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4fc6e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fc6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fc6e4: 0xa2220052  sb          $v0, 0x52($s1)
    ctx->pc = 0x4fc6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 82), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fc6e8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x4fc6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x4fc6ec: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x4fc6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_4fc6f0:
    // 0x4fc6f0: 0xa083fff1  sb          $v1, -0xF($a0)
    ctx->pc = 0x4fc6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294967281), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fc6f4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x4fc6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x4fc6f8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x4fc6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fc6fc: 0x0  nop
    ctx->pc = 0x4fc6fcu;
    // NOP
    // 0x4fc700: 0x0  nop
    ctx->pc = 0x4fc700u;
    // NOP
    // 0x4fc704: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4FC704u;
    {
        const bool branch_taken_0x4fc704 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x4FC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC704u;
        // 0x4fc708: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc704) {
            ctx->pc = 0x4FC6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc6f0;
        }
    }
    ctx->pc = 0x4FC70Cu;
    // 0x4fc70c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fc70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fc710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc714: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4fc714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fc718: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FC718u;
    SET_GPR_U32(ctx, 31, 0x4FC720u);
    ctx->pc = 0x4FC71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC718u;
    // 0x4fc71c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FC718u, 0x4FC720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC720u;
label_4fc720:
    // 0x4fc720: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4FC720u;
    SET_GPR_U32(ctx, 31, 0x4FC728u);
    ctx->pc = 0x4FC724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC720u;
    // 0x4fc724: 0x24150028  addiu       $s5, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4FC720u, 0x4FC728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC728u;
label_4fc728:
    // 0x4fc728: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4fc728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc72c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4fc72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4fc730: 0x2452b628  addiu       $s2, $v0, -0x49D8
    ctx->pc = 0x4fc730u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948392));
    // 0x4fc734: 0x26540008  addiu       $s4, $s2, 0x8
    ctx->pc = 0x4fc734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4fc738: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x4fc738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x4fc73c: 0x0  nop
    ctx->pc = 0x4fc73cu;
    // NOP
label_4fc740:
    // 0x4fc740: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FC740u;
    SET_GPR_U32(ctx, 31, 0x4FC748u);
    ctx->pc = 0x4FC744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC740u;
    // 0x4fc744: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FC740u, 0x4FC748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC748u;
label_4fc748:
    // 0x4fc748: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fc748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fc74c: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4fc74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4fc750: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fc750u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fc754: 0x14550018  bne         $v0, $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FC754u;
    {
        const bool branch_taken_0x4fc754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x4FC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC754u;
        // 0x4fc758: 0x2a04000b  slti        $a0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc754) {
            ctx->pc = 0x4FC7B8u;
            goto label_4fc7b8;
        }
    }
    ctx->pc = 0x4FC75Cu;
    // 0x4fc75c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4fc75cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4fc760: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4fc760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4fc764: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x4fc764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x4fc768: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4fc768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4fc76c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FC76Cu;
    {
        const bool branch_taken_0x4fc76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC76Cu;
        // 0x4fc770: 0x2c630002  sltiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc76c) {
            ctx->pc = 0x4FC794u;
            goto label_4fc794;
        }
    }
    ctx->pc = 0x4FC774u;
    // 0x4fc774: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4fc774u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fc778: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4fc778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4fc77c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x4fc77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4fc780: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4fc780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4fc784: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FC784u;
    {
        const bool branch_taken_0x4fc784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC784u;
        // 0x4fc788: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc784) {
            ctx->pc = 0x4FC7B8u;
            goto label_4fc7b8;
        }
    }
    ctx->pc = 0x4FC78Cu;
    // 0x4fc78c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4FC78Cu;
    {
        const bool branch_taken_0x4fc78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC78Cu;
        // 0x4fc790: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc78c) {
            ctx->pc = 0x4FC7B8u;
            goto label_4fc7b8;
        }
    }
    ctx->pc = 0x4FC794u;
label_4fc794:
    // 0x4fc794: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FC794u;
    {
        const bool branch_taken_0x4fc794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fc794) {
            ctx->pc = 0x4FC7B8u;
            goto label_4fc7b8;
        }
    }
    ctx->pc = 0x4FC79Cu;
    // 0x4fc79c: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x4fc79cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x4fc7a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4fc7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4fc7a4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x4fc7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4fc7a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fc7a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fc7ac: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FC7ACu;
    {
        const bool branch_taken_0x4fc7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC7ACu;
        // 0x4fc7b0: 0xa3a30001  sb          $v1, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc7ac) {
            ctx->pc = 0x4FC7B8u;
            goto label_4fc7b8;
        }
    }
    ctx->pc = 0x4FC7B4u;
    // 0x4fc7b4: 0xae340018  sw          $s4, 0x18($s1)
    ctx->pc = 0x4fc7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 20));
label_4fc7b8:
    // 0x4fc7b8: 0x1480ffe1  bnez        $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4FC7B8u;
    {
        const bool branch_taken_0x4fc7b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC7B8u;
        // 0x4fc7bc: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc7b8) {
            ctx->pc = 0x4FC740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc740;
        }
    }
    ctx->pc = 0x4FC7C0u;
    // 0x4fc7c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4fc7c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fc7c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4fc7c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fc7c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4fc7c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fc7cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4fc7ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fc7d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4fc7d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fc7d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4fc7d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fc7d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fc7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fc7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4FC7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FC7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC7DCu;
        // 0x4fc7e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FC7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FC7E4u;
    // 0x4fc7e4: 0x0  nop
    ctx->pc = 0x4fc7e4u;
    // NOP
}
