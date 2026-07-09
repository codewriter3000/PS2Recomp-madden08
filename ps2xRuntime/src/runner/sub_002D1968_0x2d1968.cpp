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

// Function: sub_002D1968
// Address: 0x2d1968 - 0x2d1a20
void sub_002D1968_0x2d1968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1968_0x2d1968");
#endif

    switch (ctx->pc) {
        case 0x2d19ecu: goto label_2d19ec;
        case 0x2d1a04u: goto label_2d1a04;
        default: break;
    }

    ctx->pc = 0x2d1968u;

    // 0x2d1968: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d1968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d196c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d196cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d1970: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2d1970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2d1974: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d1974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d1978: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d1978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d197c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2d197cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2d1980: 0x2024821  addu        $t1, $s0, $v0
    ctx->pc = 0x2d1980u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d1984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1988: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2d1988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d198c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2d198cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1990: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2d1990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2d1994: 0x91234350  lbu         $v1, 0x4350($t1)
    ctx->pc = 0x2d1994u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 17232)));
    // 0x2d1998: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x2d1998u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d199c: 0x8d224354  lw          $v0, 0x4354($t1)
    ctx->pc = 0x2d199cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 17236)));
    // 0x2d19a0: 0xa608000e  sh          $t0, 0xE($s0)
    ctx->pc = 0x2d19a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 8));
    // 0x2d19a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d19a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2d19a8: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D19A8u;
    {
        const bool branch_taken_0x2d19a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D19ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D19A8u;
        // 0x2d19ac: 0xa205000c  sb          $a1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d19a8) {
            ctx->pc = 0x2D19B8u;
            goto label_2d19b8;
        }
    }
    ctx->pc = 0x2D19B0u;
    // 0x2d19b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D19B0u;
    {
        const bool branch_taken_0x2d19b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D19B0u;
        // 0x2d19b4: 0x8d22433c  lw          $v0, 0x433C($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 17212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d19b0) {
            ctx->pc = 0x2D19BCu;
            goto label_2d19bc;
        }
    }
    ctx->pc = 0x2D19B8u;
label_2d19b8:
    // 0x2d19b8: 0x8d224338  lw          $v0, 0x4338($t1)
    ctx->pc = 0x2d19b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 17208)));
label_2d19bc:
    // 0x2d19bc: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2d19bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d19c0: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x2d19c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d19c4: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x2d19c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d19c8: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2d19c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2d19cc: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x2d19ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x2d19d0: 0x96270000  lhu         $a3, 0x0($s1)
    ctx->pc = 0x2d19d0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d19d4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2d19d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d19d8: 0x96480000  lhu         $t0, 0x0($s2)
    ctx->pc = 0x2d19d8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d19dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d19dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d19e0: 0x8609000e  lh          $t1, 0xE($s0)
    ctx->pc = 0x2d19e0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x2d19e4: 0xc1c2d3a  jal         func_70B4E8
    ctx->pc = 0x2D19E4u;
    SET_GPR_U32(ctx, 31, 0x2D19ECu);
    ctx->pc = 0x2D19E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D19E4u;
    // 0x2d19e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B4E8u, 0x2D19E4u, 0x2D19ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D19ECu;
label_2d19ec:
    // 0x2d19ec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2d19ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d19f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d19f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d19f4: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2d19f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x2d19f8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2d19f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d19fc: 0xc19048e  jal         func_641238
    ctx->pc = 0x2D19FCu;
    SET_GPR_U32(ctx, 31, 0x2D1A04u);
    ctx->pc = 0x2D1A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D19FCu;
    // 0x2d1a00: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641238u, 0x2D19FCu, 0x2D1A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A04u;
label_2d1a04:
    // 0x2d1a04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d1a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1a08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d1a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1a0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2d1a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d1a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1a14: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1A14u;
        // 0x2d1a18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1A1Cu;
    // 0x2d1a1c: 0x0  nop
    ctx->pc = 0x2d1a1cu;
    // NOP
}
