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

// Function: sub_00624270
// Address: 0x624270 - 0x624300
void sub_00624270_0x624270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00624270_0x624270");
#endif

    switch (ctx->pc) {
        case 0x624294u: goto label_624294;
        case 0x6242a0u: goto label_6242a0;
        case 0x6242d0u: goto label_6242d0;
        case 0x6242dcu: goto label_6242dc;
        default: break;
    }

    ctx->pc = 0x624270u;

    // 0x624270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x624270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x624274: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x624274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x624278: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x624278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x62427c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x62427cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624280: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x624280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x624284: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x624284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x624288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62428c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x62428Cu;
    SET_GPR_U32(ctx, 31, 0x624294u);
    ctx->pc = 0x624290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62428Cu;
    // 0x624290: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x62428Cu, 0x624294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624294u;
label_624294:
    // 0x624294: 0x24450140  addiu       $a1, $v0, 0x140
    ctx->pc = 0x624294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x624298: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x624298u;
    {
        const bool branch_taken_0x624298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624298u;
        // 0x62429c: 0x3c0600ff  lui         $a2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624298) {
            ctx->pc = 0x6242A4u;
            goto label_6242a4;
        }
    }
    ctx->pc = 0x6242A0u;
label_6242a0:
    // 0x6242a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6242a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6242a4:
    // 0x6242a4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6242a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6242a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6242A8u;
    {
        const bool branch_taken_0x6242a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6242ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6242A8u;
        // 0x6242ac: 0xb01821  addu        $v1, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6242a8) {
            ctx->pc = 0x6242E0u;
            goto label_6242e0;
        }
    }
    ctx->pc = 0x6242B0u;
    // 0x6242b0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6242b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6242b4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6242b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6242b8: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x6242b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x6242bc: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x6242bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6242c0: 0x1482fff7  bne         $a0, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6242C0u;
    {
        const bool branch_taken_0x6242c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6242C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6242C0u;
        // 0x6242c4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6242c0) {
            ctx->pc = 0x6242A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6242a0;
        }
    }
    ctx->pc = 0x6242C8u;
    // 0x6242c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6242C8u;
    SET_GPR_U32(ctx, 31, 0x6242D0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6242C8u, 0x6242D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6242D0u;
label_6242d0:
    // 0x6242d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6242d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6242d4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6242D4u;
    SET_GPR_U32(ctx, 31, 0x6242DCu);
    ctx->pc = 0x6242D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6242D4u;
    // 0x6242d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6242D4u, 0x6242DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6242DCu;
label_6242dc:
    // 0x6242dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6242dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6242e0:
    // 0x6242e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6242e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6242e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6242e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6242e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6242e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6242ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6242ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6242f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6242f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6242f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6242F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6242F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6242F4u;
        // 0x6242f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6242F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6242FCu;
    // 0x6242fc: 0x0  nop
    ctx->pc = 0x6242fcu;
    // NOP
}
