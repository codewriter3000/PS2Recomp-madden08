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

// Function: FUN_00507108
// Address: 0x507108 - 0x5071f8
void FUN_00507108_0x507108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00507108_0x507108");
#endif

    switch (ctx->pc) {
        case 0x507138u: goto label_507138;
        case 0x507150u: goto label_507150;
        case 0x507174u: goto label_507174;
        case 0x50719cu: goto label_50719c;
        case 0x5071bcu: goto label_5071bc;
        case 0x5071d4u: goto label_5071d4;
        default: break;
    }

    ctx->pc = 0x507108u;

    // 0x507108: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x507108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x50710c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x507110: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x507110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x507114: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x507114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507118: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x507118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50711c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x50711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x507120: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x507120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x507124: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x507124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x507128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50712c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x50712cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507130: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x507130u;
    SET_GPR_U32(ctx, 31, 0x507138u);
    ctx->pc = 0x507134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507130u;
    // 0x507134: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x507130u, 0x507138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507138u;
label_507138:
    // 0x507138: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x507138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50713c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x50713cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x507140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x507140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507144: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x507144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x507148: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x507148u;
    SET_GPR_U32(ctx, 31, 0x507150u);
    ctx->pc = 0x50714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507148u;
    // 0x50714c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x507148u, 0x507150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507150u;
label_507150:
    // 0x507150: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x507150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x507154: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x507154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x507158: 0x1643000b  bne         $s2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x507158u;
    {
        const bool branch_taken_0x507158 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x50715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507158u;
        // 0x50715c: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x507158) {
            ctx->pc = 0x507188u;
            goto label_507188;
        }
    }
    ctx->pc = 0x507160u;
    // 0x507160: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x507160u;
    {
        const bool branch_taken_0x507160 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x507164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507160u;
        // 0x507164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507160) {
            ctx->pc = 0x50717Cu;
            goto label_50717c;
        }
    }
    ctx->pc = 0x507168u;
    // 0x507168: 0x8e860014  lw          $a2, 0x14($s4)
    ctx->pc = 0x507168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x50716c: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x50716Cu;
    SET_GPR_U32(ctx, 31, 0x507174u);
    ctx->pc = 0x507170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50716Cu;
    // 0x507170: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x50716Cu, 0x507174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507174u;
label_507174:
    // 0x507174: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x507174u;
    {
        const bool branch_taken_0x507174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507174u;
        // 0x507178: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507174) {
            ctx->pc = 0x5071D4u;
            goto label_5071d4;
        }
    }
    ctx->pc = 0x50717Cu;
label_50717c:
    // 0x50717c: 0x8e860014  lw          $a2, 0x14($s4)
    ctx->pc = 0x50717cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x507180: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x507180u;
    {
        const bool branch_taken_0x507180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507180u;
        // 0x507184: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507180) {
            ctx->pc = 0x5071CCu;
            goto label_5071cc;
        }
    }
    ctx->pc = 0x507188u;
label_507188:
    // 0x507188: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x507188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x50718c: 0x16420012  bne         $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50718Cu;
    {
        const bool branch_taken_0x50718c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x507190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50718Cu;
        // 0x507190: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50718c) {
            ctx->pc = 0x5071D8u;
            goto label_5071d8;
        }
    }
    ctx->pc = 0x507194u;
    // 0x507194: 0xc12d43c  jal         func_4B50F0
    ctx->pc = 0x507194u;
    SET_GPR_U32(ctx, 31, 0x50719Cu);
    ctx->pc = 0x507198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507194u;
    // 0x507198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B50F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B50F0u, 0x507194u, 0x50719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50719Cu;
label_50719c:
    // 0x50719c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x50719cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5071a0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5071A0u;
    {
        const bool branch_taken_0x5071a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5071A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5071A0u;
        // 0x5071a4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5071a0) {
            ctx->pc = 0x5071D8u;
            goto label_5071d8;
        }
    }
    ctx->pc = 0x5071A8u;
    // 0x5071a8: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5071A8u;
    {
        const bool branch_taken_0x5071a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5071ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5071A8u;
        // 0x5071ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5071a8) {
            ctx->pc = 0x5071C4u;
            goto label_5071c4;
        }
    }
    ctx->pc = 0x5071B0u;
    // 0x5071b0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5071b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5071b4: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x5071B4u;
    SET_GPR_U32(ctx, 31, 0x5071BCu);
    ctx->pc = 0x5071B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5071B4u;
    // 0x5071b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x5071B4u, 0x5071BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5071BCu;
label_5071bc:
    // 0x5071bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5071BCu;
    {
        const bool branch_taken_0x5071bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5071C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5071BCu;
        // 0x5071c0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5071bc) {
            ctx->pc = 0x5071D4u;
            goto label_5071d4;
        }
    }
    ctx->pc = 0x5071C4u;
label_5071c4:
    // 0x5071c4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5071c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5071c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5071c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5071cc:
    // 0x5071cc: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x5071CCu;
    SET_GPR_U32(ctx, 31, 0x5071D4u);
    ctx->pc = 0x5071D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5071CCu;
    // 0x5071d0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x5071CCu, 0x5071D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5071D4u;
label_5071d4:
    // 0x5071d4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5071d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5071d8:
    // 0x5071d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5071d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5071dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5071dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5071e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5071e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5071e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5071e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5071e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5071e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5071ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5071ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5071f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5071F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5071F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5071F0u;
        // 0x5071f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5071F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5071F8u;
}
