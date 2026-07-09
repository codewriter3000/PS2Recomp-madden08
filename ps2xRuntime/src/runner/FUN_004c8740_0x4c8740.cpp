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

// Function: FUN_004c8740
// Address: 0x4c8740 - 0x4c880c
void FUN_004c8740_0x4c8740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c8740_0x4c8740");
#endif

    switch (ctx->pc) {
        case 0x4c875cu: goto label_4c875c;
        case 0x4c87dcu: goto label_4c87dc;
        default: break;
    }

    ctx->pc = 0x4c8740u;

    // 0x4c8740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c8740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c8744: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c8744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c8748: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c8748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c874c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c874cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c8750: 0xa2000150  sb          $zero, 0x150($s0)
    ctx->pc = 0x4c8750u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c8754: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4C8754u;
    SET_GPR_U32(ctx, 31, 0x4C875Cu);
    ctx->pc = 0x4C8758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8754u;
    // 0x4c8758: 0xa2000151  sb          $zero, 0x151($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 337), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4C8754u, 0x4C875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C875Cu;
label_4c875c:
    // 0x4c875c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4c875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c8760: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4c8760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4c8764: 0x90490001  lbu         $t1, 0x1($v0)
    ctx->pc = 0x4c8764u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4c8768: 0x904b0003  lbu         $t3, 0x3($v0)
    ctx->pc = 0x4c8768u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4c876c: 0x11230006  beq         $t1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C876Cu;
    {
        const bool branch_taken_0x4c876c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C876Cu;
        // 0x4c8770: 0x904a0002  lbu         $t2, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c876c) {
            ctx->pc = 0x4C8788u;
            goto label_4c8788;
        }
    }
    ctx->pc = 0x4C8774u;
    // 0x4c8774: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x4c8774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4c8778: 0x11220003  beq         $t1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C8778u;
    {
        const bool branch_taken_0x4c8778 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8778u;
        // 0x4c877c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8778) {
            ctx->pc = 0x4C8788u;
            goto label_4c8788;
        }
    }
    ctx->pc = 0x4C8780u;
    // 0x4c8780: 0x15220003  bne         $t1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C8780u;
    {
        const bool branch_taken_0x4c8780 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C8784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8780u;
        // 0x4c8784: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8780) {
            ctx->pc = 0x4C8790u;
            goto label_4c8790;
        }
    }
    ctx->pc = 0x4C8788u;
label_4c8788:
    // 0x4c8788: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x4c8788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c878c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4c878cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4c8790:
    // 0x4c8790: 0x55620008  bnel        $t3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C8790u;
    {
        const bool branch_taken_0x4c8790 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c8790) {
            ctx->pc = 0x4C8794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8790u;
            // 0x4c8794: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C87B4u;
            goto label_4c87b4;
        }
    }
    ctx->pc = 0x4C8798u;
    // 0x4c8798: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4c8798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c879c: 0x11220003  beq         $t1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C879Cu;
    {
        const bool branch_taken_0x4c879c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C879Cu;
        // 0x4c87a0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c879c) {
            ctx->pc = 0x4C87ACu;
            goto label_4c87ac;
        }
    }
    ctx->pc = 0x4C87A4u;
    // 0x4c87a4: 0x55220003  bnel        $t1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C87A4u;
    {
        const bool branch_taken_0x4c87a4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c87a4) {
            ctx->pc = 0x4C87A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C87A4u;
            // 0x4c87a8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C87B4u;
            goto label_4c87b4;
        }
    }
    ctx->pc = 0x4C87ACu;
label_4c87ac:
    // 0x4c87ac: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x4c87acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c87b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4c87b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_4c87b4:
    // 0x4c87b4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4c87b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c87b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4c87b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4c87bc: 0x240700ab  addiu       $a3, $zero, 0xAB
    ctx->pc = 0x4c87bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x4c87c0: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4c87c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4c87c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c87c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c87c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c87c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c87cc: 0xa20903fc  sb          $t1, 0x3FC($s0)
    ctx->pc = 0x4c87ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 9));
    // 0x4c87d0: 0xa20a03fd  sb          $t2, 0x3FD($s0)
    ctx->pc = 0x4c87d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 10));
    // 0x4c87d4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C87D4u;
    SET_GPR_U32(ctx, 31, 0x4C87DCu);
    ctx->pc = 0x4C87D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C87D4u;
    // 0x4c87d8: 0xa20b03fe  sb          $t3, 0x3FE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C87D4u, 0x4C87DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C87DCu;
label_4c87dc:
    // 0x4c87dc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4c87dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c87e0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4c87e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4c87e4: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4c87e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c87e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4c87e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c87ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c87ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c87f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c87f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c87f4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c87f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c87f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c87f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c87fc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4c87fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4c8800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c8800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c8804: 0x3e00008  jr          $ra
    ctx->pc = 0x4C8804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C8808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8804u;
        // 0x4c8808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C8804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C880Cu;
}
