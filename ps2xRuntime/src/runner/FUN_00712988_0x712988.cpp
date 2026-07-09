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

// Function: FUN_00712988
// Address: 0x712988 - 0x712aa8
void FUN_00712988_0x712988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00712988_0x712988");
#endif

    switch (ctx->pc) {
        case 0x7129a8u: goto label_7129a8;
        case 0x712a04u: goto label_712a04;
        case 0x712a20u: goto label_712a20;
        case 0x712a28u: goto label_712a28;
        case 0x712a40u: goto label_712a40;
        case 0x712a80u: goto label_712a80;
        default: break;
    }

    ctx->pc = 0x712988u;

    // 0x712988: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x712988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x71298c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71298cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x712990: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x712990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x712994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x712994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712998: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x712998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x71299c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71299cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7129a0: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7129A0u;
    SET_GPR_U32(ctx, 31, 0x7129A8u);
    ctx->pc = 0x7129A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7129A0u;
    // 0x7129a4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7129A0u, 0x7129A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7129A8u;
label_7129a8:
    // 0x7129a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7129a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7129ac: 0x96430020  lhu         $v1, 0x20($s2)
    ctx->pc = 0x7129acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7129b0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7129b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7129b4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7129B4u;
    {
        const bool branch_taken_0x7129b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7129B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7129B4u;
        // 0x7129b8: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7129b4) {
            ctx->pc = 0x7129E8u;
            goto label_7129e8;
        }
    }
    ctx->pc = 0x7129BCu;
    // 0x7129bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7129BCu;
    {
        const bool branch_taken_0x7129bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7129C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7129BCu;
        // 0x7129c0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7129bc) {
            ctx->pc = 0x7129D4u;
            goto label_7129d4;
        }
    }
    ctx->pc = 0x7129C4u;
    // 0x7129c4: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7129C4u;
    {
        const bool branch_taken_0x7129c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7129c4) {
            ctx->pc = 0x7129C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7129C4u;
            // 0x7129c8: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7129F0u;
            goto label_7129f0;
        }
    }
    ctx->pc = 0x7129CCu;
    // 0x7129cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7129CCu;
    {
        const bool branch_taken_0x7129cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7129D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7129CCu;
        // 0x7129d0: 0x922200a9  lbu         $v0, 0xA9($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 169)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7129cc) {
            ctx->pc = 0x7129F4u;
            goto label_7129f4;
        }
    }
    ctx->pc = 0x7129D4u;
label_7129d4:
    // 0x7129d4: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x7129d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x7129d8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7129D8u;
    {
        const bool branch_taken_0x7129d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7129DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7129D8u;
        // 0x7129dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7129d8) {
            ctx->pc = 0x7129ECu;
            goto label_7129ec;
        }
    }
    ctx->pc = 0x7129E0u;
    // 0x7129e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7129E0u;
    {
        const bool branch_taken_0x7129e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7129E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7129E0u;
        // 0x7129e4: 0x922200a9  lbu         $v0, 0xA9($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 169)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7129e0) {
            ctx->pc = 0x7129F4u;
            goto label_7129f4;
        }
    }
    ctx->pc = 0x7129E8u;
label_7129e8:
    // 0x7129e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7129e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7129ec:
    // 0x7129ec: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x7129ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_7129f0:
    // 0x7129f0: 0x922200a9  lbu         $v0, 0xA9($s1)
    ctx->pc = 0x7129f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 169)));
label_7129f4:
    // 0x7129f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7129f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7129f8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7129f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7129fc: 0xc1c4a48  jal         func_712920
    ctx->pc = 0x7129FCu;
    SET_GPR_U32(ctx, 31, 0x712A04u);
    ctx->pc = 0x712A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7129FCu;
    // 0x712a00: 0x922400a1  lbu         $a0, 0xA1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 161)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712920u, 0x7129FCu, 0x712A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712A04u;
label_712a04:
    // 0x712a04: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x712a04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x712a08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x712a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712a0c: 0x922200a8  lbu         $v0, 0xA8($s1)
    ctx->pc = 0x712a0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x712a10: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x712a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x712a14: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x712a14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x712a18: 0xc1c4a1a  jal         func_712868
    ctx->pc = 0x712A18u;
    SET_GPR_U32(ctx, 31, 0x712A20u);
    ctx->pc = 0x712A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712A18u;
    // 0x712a1c: 0xa6020006  sh          $v0, 0x6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712868u, 0x712A18u, 0x712A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712A20u;
label_712a20:
    // 0x712a20: 0xc1c49a8  jal         func_7126A0
    ctx->pc = 0x712A20u;
    SET_GPR_U32(ctx, 31, 0x712A28u);
    ctx->pc = 0x712A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712A20u;
    // 0x712a24: 0xa6020008  sh          $v0, 0x8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7126A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7126A0u, 0x712A20u, 0x712A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712A28u;
label_712a28:
    // 0x712a28: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x712a28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x712a2c: 0x8622003c  lh          $v0, 0x3C($s1)
    ctx->pc = 0x712a2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x712a30: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x712A30u;
    {
        const bool branch_taken_0x712a30 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x712a30) {
            ctx->pc = 0x712A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712A30u;
            // 0x712a34: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712A38u;
            goto label_712a38;
        }
    }
    ctx->pc = 0x712A38u;
label_712a38:
    // 0x712a38: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x712A38u;
    SET_GPR_U32(ctx, 31, 0x712A40u);
    ctx->pc = 0x712A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712A38u;
    // 0x712a3c: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x712A38u, 0x712A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712A40u;
label_712a40:
    // 0x712a40: 0xa602000e  sh          $v0, 0xE($s0)
    ctx->pc = 0x712a40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x712a44: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x712a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x712a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x712a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712a4c: 0x922200aa  lbu         $v0, 0xAA($s1)
    ctx->pc = 0x712a4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 170)));
    // 0x712a50: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x712a50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x712a54: 0x96220038  lhu         $v0, 0x38($s1)
    ctx->pc = 0x712a54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x712a58: 0x96230034  lhu         $v1, 0x34($s1)
    ctx->pc = 0x712a58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x712a5c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x712a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x712a60: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x712a60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x712a64: 0x9625003a  lhu         $a1, 0x3A($s1)
    ctx->pc = 0x712a64u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x712a68: 0x96220036  lhu         $v0, 0x36($s1)
    ctx->pc = 0x712a68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x712a6c: 0xa6060014  sh          $a2, 0x14($s0)
    ctx->pc = 0x712a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x712a70: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x712a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x712a74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x712a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x712a78: 0xc1c3d38  jal         func_70F4E0
    ctx->pc = 0x712A78u;
    SET_GPR_U32(ctx, 31, 0x712A80u);
    ctx->pc = 0x712A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712A78u;
    // 0x712a7c: 0xa6030012  sh          $v1, 0x12($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F4E0u, 0x712A78u, 0x712A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712A80u;
label_712a80:
    // 0x712a80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x712a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x712a84: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x712a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x712a88: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x712a88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x712a8c: 0xa6020016  sh          $v0, 0x16($s0)
    ctx->pc = 0x712a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x712a90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x712a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x712a94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x712a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x712a98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x712a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x712a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x712AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712AA0u;
        // 0x712aa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712AA8u;
}
