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

// Function: sub_006F6508
// Address: 0x6f6508 - 0x6f6608
void sub_006F6508_0x6f6508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F6508_0x6f6508");
#endif

    switch (ctx->pc) {
        case 0x6f65a0u: goto label_6f65a0;
        case 0x6f65a8u: goto label_6f65a8;
        default: break;
    }

    ctx->pc = 0x6f6508u;

    // 0x6f6508: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f6508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f650c: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x6f650cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6f6510: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6f6510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6514: 0x10870012  beq         $a0, $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F6514u;
    {
        const bool branch_taken_0x6f6514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x6F6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6514u;
        // 0x6f6518: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6514) {
            ctx->pc = 0x6F6560u;
            goto label_6f6560;
        }
    }
    ctx->pc = 0x6F651Cu;
    // 0x6f651c: 0x90c20006  lbu         $v0, 0x6($a2)
    ctx->pc = 0x6f651cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x6f6520: 0x24637ff0  addiu       $v1, $v1, 0x7FF0
    ctx->pc = 0x6f6520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32752));
    // 0x6f6524: 0x240507d1  addiu       $a1, $zero, 0x7D1
    ctx->pc = 0x6f6524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2001));
    // 0x6f6528: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x6f6528u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f652c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f652cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f6530: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x6f6530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
    // 0x6f6534: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x6f6534u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6f6538: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6f6538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x6f653c: 0x94c40002  lhu         $a0, 0x2($a2)
    ctx->pc = 0x6f653cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x6f6540: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x6f6540u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x6f6544: 0x90c30004  lbu         $v1, 0x4($a2)
    ctx->pc = 0x6f6544u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6f6548: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x6f6548u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x6f654c: 0x90c40005  lbu         $a0, 0x5($a2)
    ctx->pc = 0x6f654cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x6f6550: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x6f6550u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x6f6554: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x6f6554u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x6f6558: 0x90c30007  lbu         $v1, 0x7($a2)
    ctx->pc = 0x6f6558u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7)));
    // 0x6f655c: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x6f655cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_6f6560:
    // 0x6f6560: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6568u;
    // 0x6f6568: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6570u;
    // 0x6f6570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f6570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f6574: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6f6574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6f6578: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f6578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f657c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f657cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6580: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f6580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f6584: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6f6584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6588: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f6588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f658c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x6f658cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6f6590: 0x14a2000f  bne         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F6590u;
    {
        const bool branch_taken_0x6f6590 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F6594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6590u;
        // 0x6f6594: 0xffa60000  sd          $a2, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6590) {
            ctx->pc = 0x6F65D0u;
            goto label_6f65d0;
        }
    }
    ctx->pc = 0x6F6598u;
    // 0x6f6598: 0xc126888  jal         func_49A220
    ctx->pc = 0x6F6598u;
    SET_GPR_U32(ctx, 31, 0x6F65A0u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6F6598u, 0x6F65A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F65A0u;
label_6f65a0:
    // 0x6f65a0: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6F65A0u;
    SET_GPR_U32(ctx, 31, 0x6F65A8u);
    ctx->pc = 0x6F65A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F65A0u;
    // 0x6f65a4: 0xa6220008  sh          $v0, 0x8($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6F65A0u, 0x6F65A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F65A8u;
label_6f65a8:
    // 0x6f65a8: 0x93a40004  lbu         $a0, 0x4($sp)
    ctx->pc = 0x6f65a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f65ac: 0x93a50005  lbu         $a1, 0x5($sp)
    ctx->pc = 0x6f65acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x6f65b0: 0x93a60007  lbu         $a2, 0x7($sp)
    ctx->pc = 0x6f65b0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x6f65b4: 0x93a30006  lbu         $v1, 0x6($sp)
    ctx->pc = 0x6f65b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6f65b8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x6f65b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6f65bc: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x6f65bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f65c0: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x6f65c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f65c4: 0xa2050005  sb          $a1, 0x5($s0)
    ctx->pc = 0x6f65c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x6f65c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F65C8u;
    {
        const bool branch_taken_0x6f65c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F65C8u;
        // 0x6f65cc: 0xa2060007  sb          $a2, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f65c8) {
            ctx->pc = 0x6F65F4u;
            goto label_6f65f4;
        }
    }
    ctx->pc = 0x6F65D0u;
label_6f65d0:
    // 0x6f65d0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6f65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6f65d4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6f65d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f65d8: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x6f65d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x6f65dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6f65dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f65e0: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x6f65e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f65e4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x6f65e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6f65e8: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x6f65e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f65ec: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x6f65ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x6f65f0: 0xa2000007  sb          $zero, 0x7($s0)
    ctx->pc = 0x6f65f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
label_6f65f4:
    // 0x6f65f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f65f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f65f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f65f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f65fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f65fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f6600: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6600u;
        // 0x6f6604: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6608u;
}
