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

// Function: sub_004AE580
// Address: 0x4ae580 - 0x4ae618
void sub_004AE580_0x4ae580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AE580_0x4ae580");
#endif

    switch (ctx->pc) {
        case 0x4ae5e4u: goto label_4ae5e4;
        default: break;
    }

    ctx->pc = 0x4ae580u;

    // 0x4ae580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ae580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ae584: 0x30cbffff  andi        $t3, $a2, 0xFFFF
    ctx->pc = 0x4ae584u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x4ae588: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ae588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ae58c: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x4ae58cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ae590: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ae590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ae594: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ae594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae598: 0xb6202  srl         $t4, $t3, 8
    ctx->pc = 0x4ae598u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x4ae59c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae5a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae5a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae5a4: 0x920903fc  lbu         $t1, 0x3FC($s0)
    ctx->pc = 0x4ae5a4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x4ae5a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ae5a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae5ac: 0x920a03fd  lbu         $t2, 0x3FD($s0)
    ctx->pc = 0x4ae5acu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1021)));
    // 0x4ae5b0: 0x920303fe  lbu         $v1, 0x3FE($s0)
    ctx->pc = 0x4ae5b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
    // 0x4ae5b4: 0x920203ff  lbu         $v0, 0x3FF($s0)
    ctx->pc = 0x4ae5b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1023)));
    // 0x4ae5b8: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae5bc: 0x8e050334  lw          $a1, 0x334($s0)
    ctx->pc = 0x4ae5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
    // 0x4ae5c0: 0x8e060338  lw          $a2, 0x338($s0)
    ctx->pc = 0x4ae5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae5c4: 0xa20003fe  sb          $zero, 0x3FE($s0)
    ctx->pc = 0x4ae5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ae5c8: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x4ae5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ae5cc: 0xa3a90000  sb          $t1, 0x0($sp)
    ctx->pc = 0x4ae5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x4ae5d0: 0xa3aa0001  sb          $t2, 0x1($sp)
    ctx->pc = 0x4ae5d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x4ae5d4: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x4ae5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ae5d8: 0xa20c03fd  sb          $t4, 0x3FD($s0)
    ctx->pc = 0x4ae5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 12));
    // 0x4ae5dc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE5DCu;
    SET_GPR_U32(ctx, 31, 0x4AE5E4u);
    ctx->pc = 0x4AE5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE5DCu;
    // 0x4ae5e0: 0xa20b03fc  sb          $t3, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE5DCu, 0x4AE5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE5E4u;
label_4ae5e4:
    // 0x4ae5e4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4ae5e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ae5e8: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x4ae5e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x4ae5ec: 0x93a50002  lbu         $a1, 0x2($sp)
    ctx->pc = 0x4ae5ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4ae5f0: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x4ae5f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x4ae5f4: 0xa20303fc  sb          $v1, 0x3FC($s0)
    ctx->pc = 0x4ae5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ae5f8: 0xa20203ff  sb          $v0, 0x3FF($s0)
    ctx->pc = 0x4ae5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1023), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ae5fc: 0xa20403fd  sb          $a0, 0x3FD($s0)
    ctx->pc = 0x4ae5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 4));
    // 0x4ae600: 0xa20503fe  sb          $a1, 0x3FE($s0)
    ctx->pc = 0x4ae600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 5));
    // 0x4ae604: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ae604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae608: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae60c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE60Cu;
        // 0x4ae610: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE614u;
    // 0x4ae614: 0x0  nop
    ctx->pc = 0x4ae614u;
    // NOP
}
