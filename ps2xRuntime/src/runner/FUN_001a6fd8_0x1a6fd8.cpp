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

// Function: FUN_001a6fd8
// Address: 0x1a6fd8 - 0x1a7290
void FUN_001a6fd8_0x1a6fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a6fd8_0x1a6fd8");
#endif

    switch (ctx->pc) {
        case 0x1a7000u: goto label_1a7000;
        case 0x1a7020u: goto label_1a7020;
        case 0x1a7034u: goto label_1a7034;
        case 0x1a7048u: goto label_1a7048;
        case 0x1a705cu: goto label_1a705c;
        case 0x1a7070u: goto label_1a7070;
        case 0x1a7084u: goto label_1a7084;
        case 0x1a7098u: goto label_1a7098;
        case 0x1a70acu: goto label_1a70ac;
        case 0x1a70c0u: goto label_1a70c0;
        case 0x1a70ccu: goto label_1a70cc;
        case 0x1a70dcu: goto label_1a70dc;
        case 0x1a70f0u: goto label_1a70f0;
        case 0x1a7104u: goto label_1a7104;
        case 0x1a7118u: goto label_1a7118;
        case 0x1a712cu: goto label_1a712c;
        case 0x1a7138u: goto label_1a7138;
        case 0x1a7154u: goto label_1a7154;
        case 0x1a7168u: goto label_1a7168;
        case 0x1a717cu: goto label_1a717c;
        case 0x1a7190u: goto label_1a7190;
        case 0x1a71a4u: goto label_1a71a4;
        case 0x1a71b8u: goto label_1a71b8;
        case 0x1a71c4u: goto label_1a71c4;
        case 0x1a71e0u: goto label_1a71e0;
        case 0x1a71fcu: goto label_1a71fc;
        case 0x1a7218u: goto label_1a7218;
        case 0x1a7234u: goto label_1a7234;
        case 0x1a7250u: goto label_1a7250;
        case 0x1a726cu: goto label_1a726c;
        case 0x1a7278u: goto label_1a7278;
        default: break;
    }

    ctx->pc = 0x1a6fd8u;

    // 0x1a6fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a6fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a6fdc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a6fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a6fe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a6fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a6fe4: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1a6fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1a6fe8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a6fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6fec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a6fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a6ff0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a6ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ff8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6FF8u;
    SET_GPR_U32(ctx, 31, 0x1A7000u);
    ctx->pc = 0x1A6FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FF8u;
    // 0x1a6ffc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6FF8u, 0x1A7000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7000u;
label_1a7000:
    // 0x1a7000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7004: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1A7004u;
    {
        const bool branch_taken_0x1a7004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7004u;
        // 0x1a7008: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7004) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A700Cu;
    // 0x1a700c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a700cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a7010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7014: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x1a7014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x1a7018: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7018u;
    SET_GPR_U32(ctx, 31, 0x1A7020u);
    ctx->pc = 0x1A701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7018u;
    // 0x1a701c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7018u, 0x1A7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7020u;
label_1a7020:
    // 0x1a7020: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7024: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A7024u;
    {
        const bool branch_taken_0x1a7024 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7024) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A702Cu;
    // 0x1a702c: 0xc068b96  jal         func_1A2E58
    ctx->pc = 0x1A702Cu;
    SET_GPR_U32(ctx, 31, 0x1A7034u);
    ctx->pc = 0x1A2E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2E58u, 0x1A702Cu, 0x1A7034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7034u;
label_1a7034:
    // 0x1a7034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7038: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A7038u;
    {
        const bool branch_taken_0x1a7038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7038) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A7040u;
    // 0x1a7040: 0xc082e7a  jal         func_20B9E8
    ctx->pc = 0x1A7040u;
    SET_GPR_U32(ctx, 31, 0x1A7048u);
    ctx->pc = 0x1A7044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7040u;
    // 0x1a7044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B9E8u, 0x1A7040u, 0x1A7048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7048u;
label_1a7048:
    // 0x1a7048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a704c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A704Cu;
    {
        const bool branch_taken_0x1a704c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a704c) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A7054u;
    // 0x1a7054: 0xc199ada  jal         func_666B68
    ctx->pc = 0x1A7054u;
    SET_GPR_U32(ctx, 31, 0x1A705Cu);
    ctx->pc = 0x1A7058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7054u;
    // 0x1a7058: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666B68u, 0x1A7054u, 0x1A705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A705Cu;
label_1a705c:
    // 0x1a705c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a705cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7060: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A7060u;
    {
        const bool branch_taken_0x1a7060 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7060) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A7068u;
    // 0x1a7068: 0xc073f58  jal         func_1CFD60
    ctx->pc = 0x1A7068u;
    SET_GPR_U32(ctx, 31, 0x1A7070u);
    ctx->pc = 0x1A706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7068u;
    // 0x1a706c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFD60u, 0x1A7068u, 0x1A7070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7070u;
label_1a7070:
    // 0x1a7070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7074: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A7074u;
    {
        const bool branch_taken_0x1a7074 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7074) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A707Cu;
    // 0x1a707c: 0xc068aae  jal         func_1A2AB8
    ctx->pc = 0x1A707Cu;
    SET_GPR_U32(ctx, 31, 0x1A7084u);
    ctx->pc = 0x1A7080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A707Cu;
    // 0x1a7080: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2AB8u, 0x1A707Cu, 0x1A7084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7084u;
label_1a7084:
    // 0x1a7084: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7088: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A7088u;
    {
        const bool branch_taken_0x1a7088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7088) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A7090u;
    // 0x1a7090: 0xc06b132  jal         func_1AC4C8
    ctx->pc = 0x1A7090u;
    SET_GPR_U32(ctx, 31, 0x1A7098u);
    ctx->pc = 0x1A7094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7090u;
    // 0x1a7094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC4C8u, 0x1A7090u, 0x1A7098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7098u;
label_1a7098:
    // 0x1a7098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a709c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A709Cu;
    {
        const bool branch_taken_0x1a709c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a709c) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A70A4u;
    // 0x1a70a4: 0xc190856  jal         func_642158
    ctx->pc = 0x1A70A4u;
    SET_GPR_U32(ctx, 31, 0x1A70ACu);
    ctx->pc = 0x1A70A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70A4u;
    // 0x1a70a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642158u, 0x1A70A4u, 0x1A70ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70ACu;
label_1a70ac:
    // 0x1a70ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a70acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a70b0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A70B0u;
    {
        const bool branch_taken_0x1a70b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a70b0) {
            ctx->pc = 0x1A70C4u;
            goto label_1a70c4;
        }
    }
    ctx->pc = 0x1A70B8u;
    // 0x1a70b8: 0xc1934a6  jal         func_64D298
    ctx->pc = 0x1A70B8u;
    SET_GPR_U32(ctx, 31, 0x1A70C0u);
    ctx->pc = 0x1A70BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70B8u;
    // 0x1a70bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D298u, 0x1A70B8u, 0x1A70C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70C0u;
label_1a70c0:
    // 0x1a70c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a70c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a70c4:
    // 0x1a70c4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A70C4u;
    SET_GPR_U32(ctx, 31, 0x1A70CCu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A70C4u, 0x1A70CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70CCu;
label_1a70cc:
    // 0x1a70cc: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A70CCu;
    {
        const bool branch_taken_0x1a70cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a70cc) {
            ctx->pc = 0x1A7130u;
            goto label_1a7130;
        }
    }
    ctx->pc = 0x1A70D4u;
    // 0x1a70d4: 0xc067a5e  jal         func_19E978
    ctx->pc = 0x1A70D4u;
    SET_GPR_U32(ctx, 31, 0x1A70DCu);
    ctx->pc = 0x1A70D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70D4u;
    // 0x1a70d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E978u, 0x1A70D4u, 0x1A70DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70DCu;
label_1a70dc:
    // 0x1a70dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a70dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a70e0: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A70E0u;
    {
        const bool branch_taken_0x1a70e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a70e0) {
            ctx->pc = 0x1A7130u;
            goto label_1a7130;
        }
    }
    ctx->pc = 0x1A70E8u;
    // 0x1a70e8: 0xc199bc6  jal         func_666F18
    ctx->pc = 0x1A70E8u;
    SET_GPR_U32(ctx, 31, 0x1A70F0u);
    ctx->pc = 0x1A70ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70E8u;
    // 0x1a70ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666F18u, 0x1A70E8u, 0x1A70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70F0u;
label_1a70f0:
    // 0x1a70f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a70f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a70f4: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A70F4u;
    {
        const bool branch_taken_0x1a70f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a70f4) {
            ctx->pc = 0x1A7130u;
            goto label_1a7130;
        }
    }
    ctx->pc = 0x1A70FCu;
    // 0x1a70fc: 0xc079226  jal         func_1E4898
    ctx->pc = 0x1A70FCu;
    SET_GPR_U32(ctx, 31, 0x1A7104u);
    ctx->pc = 0x1A7100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70FCu;
    // 0x1a7100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4898u, 0x1A70FCu, 0x1A7104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7104u;
label_1a7104:
    // 0x1a7104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7108: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A7108u;
    {
        const bool branch_taken_0x1a7108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7108) {
            ctx->pc = 0x1A7130u;
            goto label_1a7130;
        }
    }
    ctx->pc = 0x1A7110u;
    // 0x1a7110: 0xc0769f6  jal         func_1DA7D8
    ctx->pc = 0x1A7110u;
    SET_GPR_U32(ctx, 31, 0x1A7118u);
    ctx->pc = 0x1A7114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7110u;
    // 0x1a7114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7D8u, 0x1A7110u, 0x1A7118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7118u;
label_1a7118:
    // 0x1a7118: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a711c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A711Cu;
    {
        const bool branch_taken_0x1a711c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a711c) {
            ctx->pc = 0x1A7130u;
            goto label_1a7130;
        }
    }
    ctx->pc = 0x1A7124u;
    // 0x1a7124: 0xc19aa5c  jal         func_66A970
    ctx->pc = 0x1A7124u;
    SET_GPR_U32(ctx, 31, 0x1A712Cu);
    ctx->pc = 0x1A7128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7124u;
    // 0x1a7128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A970u, 0x1A7124u, 0x1A712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A712Cu;
label_1a712c:
    // 0x1a712c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a712cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7130:
    // 0x1a7130: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A7130u;
    SET_GPR_U32(ctx, 31, 0x1A7138u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A7130u, 0x1A7138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7138u;
label_1a7138:
    // 0x1a7138: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A7138u;
    {
        const bool branch_taken_0x1a7138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7138u;
        // 0x1a713c: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7138) {
            ctx->pc = 0x1A71BCu;
            goto label_1a71bc;
        }
    }
    ctx->pc = 0x1A7140u;
    // 0x1a7140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7144: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A7144u;
    {
        const bool branch_taken_0x1a7144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a7144) {
            ctx->pc = 0x1A71BCu;
            goto label_1a71bc;
        }
    }
    ctx->pc = 0x1A714Cu;
    // 0x1a714c: 0xc07b716  jal         func_1EDC58
    ctx->pc = 0x1A714Cu;
    SET_GPR_U32(ctx, 31, 0x1A7154u);
    ctx->pc = 0x1A7150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A714Cu;
    // 0x1a7150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDC58u, 0x1A714Cu, 0x1A7154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7154u;
label_1a7154:
    // 0x1a7154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7158: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A7158u;
    {
        const bool branch_taken_0x1a7158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7158) {
            ctx->pc = 0x1A71BCu;
            goto label_1a71bc;
        }
    }
    ctx->pc = 0x1A7160u;
    // 0x1a7160: 0xc07a63c  jal         func_1E98F0
    ctx->pc = 0x1A7160u;
    SET_GPR_U32(ctx, 31, 0x1A7168u);
    ctx->pc = 0x1A7164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7160u;
    // 0x1a7164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E98F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E98F0u, 0x1A7160u, 0x1A7168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7168u;
label_1a7168:
    // 0x1a7168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a716c: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A716Cu;
    {
        const bool branch_taken_0x1a716c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a716c) {
            ctx->pc = 0x1A71BCu;
            goto label_1a71bc;
        }
    }
    ctx->pc = 0x1A7174u;
    // 0x1a7174: 0xc07e076  jal         func_1F81D8
    ctx->pc = 0x1A7174u;
    SET_GPR_U32(ctx, 31, 0x1A717Cu);
    ctx->pc = 0x1A7178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7174u;
    // 0x1a7178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F81D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F81D8u, 0x1A7174u, 0x1A717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A717Cu;
label_1a717c:
    // 0x1a717c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a717cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7180: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A7180u;
    {
        const bool branch_taken_0x1a7180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7180) {
            ctx->pc = 0x1A71BCu;
            goto label_1a71bc;
        }
    }
    ctx->pc = 0x1A7188u;
    // 0x1a7188: 0xc07edf8  jal         func_1FB7E0
    ctx->pc = 0x1A7188u;
    SET_GPR_U32(ctx, 31, 0x1A7190u);
    ctx->pc = 0x1A718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7188u;
    // 0x1a718c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB7E0u, 0x1A7188u, 0x1A7190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7190u;
label_1a7190:
    // 0x1a7190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7194: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A7194u;
    {
        const bool branch_taken_0x1a7194 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7194) {
            ctx->pc = 0x1A71BCu;
            goto label_1a71bc;
        }
    }
    ctx->pc = 0x1A719Cu;
    // 0x1a719c: 0xc08069c  jal         func_201A70
    ctx->pc = 0x1A719Cu;
    SET_GPR_U32(ctx, 31, 0x1A71A4u);
    ctx->pc = 0x1A71A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A719Cu;
    // 0x1a71a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A70u, 0x1A719Cu, 0x1A71A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71A4u;
label_1a71a4:
    // 0x1a71a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a71a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a71a8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A71A8u;
    {
        const bool branch_taken_0x1a71a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a71a8) {
            ctx->pc = 0x1A71BCu;
            goto label_1a71bc;
        }
    }
    ctx->pc = 0x1A71B0u;
    // 0x1a71b0: 0xc19aac4  jal         func_66AB10
    ctx->pc = 0x1A71B0u;
    SET_GPR_U32(ctx, 31, 0x1A71B8u);
    ctx->pc = 0x1A71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A71B0u;
    // 0x1a71b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB10u, 0x1A71B0u, 0x1A71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71B8u;
label_1a71b8:
    // 0x1a71b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a71b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a71bc:
    // 0x1a71bc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A71BCu;
    SET_GPR_U32(ctx, 31, 0x1A71C4u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A71BCu, 0x1A71C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71C4u;
label_1a71c4:
    // 0x1a71c4: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A71C4u;
    {
        const bool branch_taken_0x1a71c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71C4u;
        // 0x1a71c8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a71c4) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A71CCu;
    // 0x1a71cc: 0x38620009  xori        $v0, $v1, 0x9
    ctx->pc = 0x1a71ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1a71d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A71D0u;
    {
        const bool branch_taken_0x1a71d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A71D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71D0u;
        // 0x1a71d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a71d0) {
            ctx->pc = 0x1A71E8u;
            goto label_1a71e8;
        }
    }
    ctx->pc = 0x1A71D8u;
    // 0x1a71d8: 0xc06edda  jal         func_1BB768
    ctx->pc = 0x1A71D8u;
    SET_GPR_U32(ctx, 31, 0x1A71E0u);
    ctx->pc = 0x1A71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A71D8u;
    // 0x1a71dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB768u, 0x1A71D8u, 0x1A71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71E0u;
label_1a71e0:
    // 0x1a71e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1A71E0u;
    {
        const bool branch_taken_0x1a71e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A71E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71E0u;
        // 0x1a71e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a71e0) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A71E8u;
label_1a71e8:
    // 0x1a71e8: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x1a71e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1a71ec: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A71ECu;
    {
        const bool branch_taken_0x1a71ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A71F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71ECu;
        // 0x1a71f0: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a71ec) {
            ctx->pc = 0x1A7204u;
            goto label_1a7204;
        }
    }
    ctx->pc = 0x1A71F4u;
    // 0x1a71f4: 0xc06e48c  jal         func_1B9230
    ctx->pc = 0x1A71F4u;
    SET_GPR_U32(ctx, 31, 0x1A71FCu);
    ctx->pc = 0x1A71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A71F4u;
    // 0x1a71f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9230u, 0x1A71F4u, 0x1A71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71FCu;
label_1a71fc:
    // 0x1a71fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1A71FCu;
    {
        const bool branch_taken_0x1a71fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71FCu;
        // 0x1a7200: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a71fc) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A7204u;
label_1a7204:
    // 0x1a7204: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a7204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a7208: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7208u;
    {
        const bool branch_taken_0x1a7208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7208u;
        // 0x1a720c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7208) {
            ctx->pc = 0x1A7220u;
            goto label_1a7220;
        }
    }
    ctx->pc = 0x1A7210u;
    // 0x1a7210: 0xc06e6b8  jal         func_1B9AE0
    ctx->pc = 0x1A7210u;
    SET_GPR_U32(ctx, 31, 0x1A7218u);
    ctx->pc = 0x1A7214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7210u;
    // 0x1a7214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AE0u, 0x1A7210u, 0x1A7218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7218u;
label_1a7218:
    // 0x1a7218: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A7218u;
    {
        const bool branch_taken_0x1a7218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7218u;
        // 0x1a721c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7218) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A7220u;
label_1a7220:
    // 0x1a7220: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a7220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a7224: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7224u;
    {
        const bool branch_taken_0x1a7224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7224u;
        // 0x1a7228: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7224) {
            ctx->pc = 0x1A723Cu;
            goto label_1a723c;
        }
    }
    ctx->pc = 0x1A722Cu;
    // 0x1a722c: 0xc06efac  jal         func_1BBEB0
    ctx->pc = 0x1A722Cu;
    SET_GPR_U32(ctx, 31, 0x1A7234u);
    ctx->pc = 0x1A7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A722Cu;
    // 0x1a7230: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBEB0u, 0x1A722Cu, 0x1A7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7234u;
label_1a7234:
    // 0x1a7234: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A7234u;
    {
        const bool branch_taken_0x1a7234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7234u;
        // 0x1a7238: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7234) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A723Cu;
label_1a723c:
    // 0x1a723c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a723cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a7240: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7240u;
    {
        const bool branch_taken_0x1a7240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7240u;
        // 0x1a7244: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7240) {
            ctx->pc = 0x1A7258u;
            goto label_1a7258;
        }
    }
    ctx->pc = 0x1A7248u;
    // 0x1a7248: 0xc06f44c  jal         func_1BD130
    ctx->pc = 0x1A7248u;
    SET_GPR_U32(ctx, 31, 0x1A7250u);
    ctx->pc = 0x1A724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7248u;
    // 0x1a724c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD130u, 0x1A7248u, 0x1A7250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7250u;
label_1a7250:
    // 0x1a7250: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A7250u;
    {
        const bool branch_taken_0x1a7250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7250u;
        // 0x1a7254: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7250) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A7258u;
label_1a7258:
    // 0x1a7258: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a7258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a725c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A725Cu;
    {
        const bool branch_taken_0x1a725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a725c) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A7264u;
    // 0x1a7264: 0xc087100  jal         func_21C400
    ctx->pc = 0x1A7264u;
    SET_GPR_U32(ctx, 31, 0x1A726Cu);
    ctx->pc = 0x1A7268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7264u;
    // 0x1a7268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C400u, 0x1A7264u, 0x1A726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A726Cu;
label_1a726c:
    // 0x1a726c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a726cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7270:
    // 0x1a7270: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A7270u;
    SET_GPR_U32(ctx, 31, 0x1A7278u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A7270u, 0x1A7278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7278u;
label_1a7278:
    // 0x1a7278: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a7278u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a727c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a727cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7280: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1a7280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a7284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7288: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7288u;
        // 0x1a728c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7290u;
}
