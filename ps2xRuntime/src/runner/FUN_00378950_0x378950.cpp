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

// Function: FUN_00378950
// Address: 0x378950 - 0x378a04
void FUN_00378950_0x378950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378950_0x378950");
#endif

    switch (ctx->pc) {
        case 0x378950u: goto label_378950;
        case 0x378954u: goto label_378954;
        case 0x378958u: goto label_378958;
        case 0x37895cu: goto label_37895c;
        case 0x378960u: goto label_378960;
        case 0x378964u: goto label_378964;
        case 0x378968u: goto label_378968;
        case 0x37896cu: goto label_37896c;
        case 0x378970u: goto label_378970;
        case 0x378974u: goto label_378974;
        case 0x378978u: goto label_378978;
        case 0x37897cu: goto label_37897c;
        case 0x378980u: goto label_378980;
        case 0x378984u: goto label_378984;
        case 0x378988u: goto label_378988;
        case 0x37898cu: goto label_37898c;
        case 0x378990u: goto label_378990;
        case 0x378994u: goto label_378994;
        case 0x378998u: goto label_378998;
        case 0x37899cu: goto label_37899c;
        case 0x3789a0u: goto label_3789a0;
        case 0x3789a4u: goto label_3789a4;
        case 0x3789a8u: goto label_3789a8;
        case 0x3789acu: goto label_3789ac;
        case 0x3789b0u: goto label_3789b0;
        case 0x3789b4u: goto label_3789b4;
        case 0x3789b8u: goto label_3789b8;
        case 0x3789bcu: goto label_3789bc;
        case 0x3789c0u: goto label_3789c0;
        case 0x3789c4u: goto label_3789c4;
        case 0x3789c8u: goto label_3789c8;
        case 0x3789ccu: goto label_3789cc;
        case 0x3789d0u: goto label_3789d0;
        case 0x3789d4u: goto label_3789d4;
        case 0x3789d8u: goto label_3789d8;
        case 0x3789dcu: goto label_3789dc;
        case 0x3789e0u: goto label_3789e0;
        case 0x3789e4u: goto label_3789e4;
        case 0x3789e8u: goto label_3789e8;
        case 0x3789ecu: goto label_3789ec;
        case 0x3789f0u: goto label_3789f0;
        case 0x3789f4u: goto label_3789f4;
        case 0x3789f8u: goto label_3789f8;
        case 0x3789fcu: goto label_3789fc;
        case 0x378a00u: goto label_378a00;
        default: break;
    }

    ctx->pc = 0x378950u;

label_378950:
    // 0x378950: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x378950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_378954:
    // 0x378954: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378958:
    // 0x378958: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x378958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37895c:
    // 0x37895c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37895cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_378960:
    // 0x378960: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x378960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_378964:
    // 0x378964: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x378964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378968:
    // 0x378968: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x378968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37896c:
    // 0x37896c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x37896cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_378970:
    // 0x378970: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x378970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_378974:
    // 0x378974: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x378974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378978:
    // 0x378978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37897c:
    // 0x37897c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x37897cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378980:
    // 0x378980: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x378980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378984:
    // 0x378984: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x378984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378988:
    // 0x378988: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_37898c:
    // 0x37898c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x37898cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378990:
    // 0x378990: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378994:
    // 0x378994: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378998:
    // 0x378998: 0x40f809  jalr        $v0
label_37899c:
    if (ctx->pc == 0x37899Cu) {
        ctx->pc = 0x37899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378998u;
        // 0x37899c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789A0u;
        goto label_3789a0;
    }
    ctx->pc = 0x378998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3789A0u);
        ctx->pc = 0x37899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378998u;
        // 0x37899c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378998u, 0x3789A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3789A0u;
label_3789a0:
    // 0x3789a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3789a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3789a4:
    // 0x3789a4: 0xc0fc022  jal         func_3F0088
label_3789a8:
    if (ctx->pc == 0x3789A8u) {
        ctx->pc = 0x3789A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789A4u;
        // 0x3789a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789ACu;
        goto label_3789ac;
    }
    ctx->pc = 0x3789A4u;
    SET_GPR_U32(ctx, 31, 0x3789ACu);
    ctx->pc = 0x3789A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3789A4u;
    // 0x3789a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0088u, 0x3789A4u, 0x3789ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3789ACu;
label_3789ac:
    // 0x3789ac: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x3789acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3789b0:
    // 0x3789b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3789b4:
    if (ctx->pc == 0x3789B4u) {
        ctx->pc = 0x3789B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789B0u;
        // 0x3789b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789B8u;
        goto label_3789b8;
    }
    ctx->pc = 0x3789B0u;
    {
        const bool branch_taken_0x3789b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3789B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789B0u;
        // 0x3789b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3789b0) {
            ctx->pc = 0x3789D0u;
            goto label_3789d0;
        }
    }
    ctx->pc = 0x3789B8u;
label_3789b8:
    // 0x3789b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3789b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3789bc:
    // 0x3789bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3789bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3789c0:
    // 0x3789c0: 0x2687001c  addiu       $a3, $s4, 0x1C
    ctx->pc = 0x3789c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_3789c4:
    // 0x3789c4: 0xc0fc128  jal         func_3F04A0
label_3789c8:
    if (ctx->pc == 0x3789C8u) {
        ctx->pc = 0x3789C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789C4u;
        // 0x3789c8: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789CCu;
        goto label_3789cc;
    }
    ctx->pc = 0x3789C4u;
    SET_GPR_U32(ctx, 31, 0x3789CCu);
    ctx->pc = 0x3789C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3789C4u;
    // 0x3789c8: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F04A0u, 0x3789C4u, 0x3789CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3789CCu;
label_3789cc:
    // 0x3789cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3789ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3789d0:
    // 0x3789d0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3789d4:
    if (ctx->pc == 0x3789D4u) {
        ctx->pc = 0x3789D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789D0u;
        // 0x3789d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3789D8u;
        goto label_3789d8;
    }
    ctx->pc = 0x3789D0u;
    {
        const bool branch_taken_0x3789d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3789D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789D0u;
        // 0x3789d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3789d0) {
            ctx->pc = 0x3789E4u;
            goto label_3789e4;
        }
    }
    ctx->pc = 0x3789D8u;
label_3789d8:
    // 0x3789d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3789d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3789dc:
    // 0x3789dc: 0x245106f8  addiu       $s1, $v0, 0x6F8
    ctx->pc = 0x3789dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1784));
label_3789e0:
    // 0x3789e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3789e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3789e4:
    // 0x3789e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3789e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3789e8:
    // 0x3789e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3789e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3789ec:
    // 0x3789ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3789ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3789f0:
    // 0x3789f0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3789f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3789f4:
    // 0x3789f4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3789f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3789f8:
    // 0x3789f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3789f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3789fc:
    // 0x3789fc: 0x3e00008  jr          $ra
label_378a00:
    if (ctx->pc == 0x378A00u) {
        ctx->pc = 0x378A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789FCu;
        // 0x378a00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A04u;
        goto label_fallthrough_0x3789fc;
    }
    ctx->pc = 0x3789FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3789FCu;
        // 0x378a00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3789FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3789fc:
    ctx->pc = 0x378A04u;
}
