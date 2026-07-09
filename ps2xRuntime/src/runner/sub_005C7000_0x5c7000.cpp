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

// Function: sub_005C7000
// Address: 0x5c7000 - 0x5c7100
void sub_005C7000_0x5c7000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C7000_0x5c7000");
#endif

    switch (ctx->pc) {
        case 0x5c702cu: goto label_5c702c;
        case 0x5c70e0u: goto label_5c70e0;
        default: break;
    }

    ctx->pc = 0x5c7000u;

    // 0x5c7000: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c7000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c7004: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c7004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c7008: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c7008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c700c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5c700cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7010: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5c7010u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7014: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c7014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c7018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c7018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c701c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c701cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7020: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7024: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7024u;
    SET_GPR_U32(ctx, 31, 0x5C702Cu);
    ctx->pc = 0x5C7028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7024u;
    // 0x5c7028: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7024u, 0x5C702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C702Cu;
label_5c702c:
    // 0x5c702c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c702cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7030: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5c7030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c7034: 0x2e420009  sltiu       $v0, $s2, 0x9
    ctx->pc = 0x5c7034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5c7038: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5C7038u;
    {
        const bool branch_taken_0x5c7038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7038u;
        // 0x5c703c: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7038) {
            ctx->pc = 0x5C70D0u;
            goto label_5c70d0;
        }
    }
    ctx->pc = 0x5C7040u;
    // 0x5c7040: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5c7040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5c7044: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5c7044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c7048: 0x2442c3b0  addiu       $v0, $v0, -0x3C50
    ctx->pc = 0x5c7048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951856));
    // 0x5c704c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c704cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c7050: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c7050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c7054: 0x800008  jr          $a0
    ctx->pc = 0x5C7054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C705Cu: goto label_5c705c;
            case 0x5C706Cu: goto label_5c706c;
            case 0x5C7078u: goto label_5c7078;
            case 0x5C7084u: goto label_5c7084;
            case 0x5C7090u: goto label_5c7090;
            case 0x5C709Cu: goto label_5c709c;
            case 0x5C70A8u: goto label_5c70a8;
            case 0x5C70B4u: goto label_5c70b4;
            case 0x5C70C0u: goto label_5c70c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7054u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C705Cu;
label_5c705c:
    // 0x5c705c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c705cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c7060: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5c7060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5c7064: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5C7064u;
    {
        const bool branch_taken_0x5c7064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7064u;
        // 0x5c7068: 0xa0400001  sb          $zero, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7064) {
            ctx->pc = 0x5C70D0u;
            goto label_5c70d0;
        }
    }
    ctx->pc = 0x5C706Cu;
label_5c706c:
    // 0x5c706c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c706cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c7070: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5C7070u;
    {
        const bool branch_taken_0x5c7070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7070u;
        // 0x5c7074: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7070) {
            ctx->pc = 0x5C70C8u;
            goto label_5c70c8;
        }
    }
    ctx->pc = 0x5C7078u;
label_5c7078:
    // 0x5c7078: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c7078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c707c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5C707Cu;
    {
        const bool branch_taken_0x5c707c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C707Cu;
        // 0x5c7080: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c707c) {
            ctx->pc = 0x5C70C8u;
            goto label_5c70c8;
        }
    }
    ctx->pc = 0x5C7084u;
label_5c7084:
    // 0x5c7084: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c7084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c7088: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5C7088u;
    {
        const bool branch_taken_0x5c7088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7088u;
        // 0x5c708c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7088) {
            ctx->pc = 0x5C70C8u;
            goto label_5c70c8;
        }
    }
    ctx->pc = 0x5C7090u;
label_5c7090:
    // 0x5c7090: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c7090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c7094: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C7094u;
    {
        const bool branch_taken_0x5c7094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7094u;
        // 0x5c7098: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7094) {
            ctx->pc = 0x5C70C8u;
            goto label_5c70c8;
        }
    }
    ctx->pc = 0x5C709Cu;
label_5c709c:
    // 0x5c709c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c709cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c70a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C70A0u;
    {
        const bool branch_taken_0x5c70a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C70A0u;
        // 0x5c70a4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c70a0) {
            ctx->pc = 0x5C70C8u;
            goto label_5c70c8;
        }
    }
    ctx->pc = 0x5C70A8u;
label_5c70a8:
    // 0x5c70a8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c70a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c70ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C70ACu;
    {
        const bool branch_taken_0x5c70ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C70ACu;
        // 0x5c70b0: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c70ac) {
            ctx->pc = 0x5C70C8u;
            goto label_5c70c8;
        }
    }
    ctx->pc = 0x5C70B4u;
label_5c70b4:
    // 0x5c70b4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c70b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c70b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C70B8u;
    {
        const bool branch_taken_0x5c70b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C70BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C70B8u;
        // 0x5c70bc: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c70b8) {
            ctx->pc = 0x5C70C8u;
            goto label_5c70c8;
        }
    }
    ctx->pc = 0x5C70C0u;
label_5c70c0:
    // 0x5c70c0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5c70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c70c4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5c70c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5c70c8:
    // 0x5c70c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5c70c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5c70cc: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x5c70ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
label_5c70d0:
    // 0x5c70d0: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x5c70d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5c70d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c70d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c70d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C70D8u;
    SET_GPR_U32(ctx, 31, 0x5C70E0u);
    ctx->pc = 0x5C70DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C70D8u;
    // 0x5c70dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C70D8u, 0x5C70E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C70E0u;
label_5c70e0:
    // 0x5c70e0: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x5c70e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c70e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c70e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c70e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c70e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c70ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c70ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c70f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c70f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c70f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5C70F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C70F4u;
        // 0x5c70f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C70F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C70FCu;
    // 0x5c70fc: 0x0  nop
    ctx->pc = 0x5c70fcu;
    // NOP
}
