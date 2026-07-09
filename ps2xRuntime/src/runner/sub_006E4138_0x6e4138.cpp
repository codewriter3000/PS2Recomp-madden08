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

// Function: sub_006E4138
// Address: 0x6e4138 - 0x6e4210
void sub_006E4138_0x6e4138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E4138_0x6e4138");
#endif

    switch (ctx->pc) {
        case 0x6e4164u: goto label_6e4164;
        case 0x6e4178u: goto label_6e4178;
        case 0x6e4188u: goto label_6e4188;
        case 0x6e4194u: goto label_6e4194;
        case 0x6e41a0u: goto label_6e41a0;
        case 0x6e41b8u: goto label_6e41b8;
        case 0x6e41c4u: goto label_6e41c4;
        case 0x6e41e4u: goto label_6e41e4;
        case 0x6e41f0u: goto label_6e41f0;
        default: break;
    }

    ctx->pc = 0x6e4138u;

    // 0x6e4138: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e4138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e413c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x6e413cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x6e4140: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e4140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e4144: 0x24842220  addiu       $a0, $a0, 0x2220
    ctx->pc = 0x6e4144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8736));
    // 0x6e4148: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6e4148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6e414c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x6e414cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6e4150: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6e4150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6e4154: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6e4154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6e4158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e4158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e415c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x6E415Cu;
    SET_GPR_U32(ctx, 31, 0x6E4164u);
    ctx->pc = 0x6E4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E415Cu;
    // 0x6e4160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x6E415Cu, 0x6E4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4164u;
label_6e4164:
    // 0x6e4164: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x6e4164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x6e4168: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e4168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e416c: 0x248422a0  addiu       $a0, $a0, 0x22A0
    ctx->pc = 0x6e416cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8864));
    // 0x6e4170: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x6E4170u;
    SET_GPR_U32(ctx, 31, 0x6E4178u);
    ctx->pc = 0x6E4174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4170u;
    // 0x6e4174: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x6E4170u, 0x6E4178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4178u;
label_6e4178:
    // 0x6e4178: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6e4178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e417c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e417cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4180: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x6E4180u;
    SET_GPR_U32(ctx, 31, 0x6E4188u);
    ctx->pc = 0x6E4184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4180u;
    // 0x6e4184: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x6E4180u, 0x6E4188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4188u;
label_6e4188:
    // 0x6e4188: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e4188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e418c: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x6E418Cu;
    SET_GPR_U32(ctx, 31, 0x6E4194u);
    ctx->pc = 0x6E4190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E418Cu;
    // 0x6e4190: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x6E418Cu, 0x6E4194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4194u;
label_6e4194:
    // 0x6e4194: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e4194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e4198: 0x2453ec08  addiu       $s3, $v0, -0x13F8
    ctx->pc = 0x6e4198u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962184));
    // 0x6e419c: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x6e419cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_6e41a0:
    // 0x6e41a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6e41a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e41a4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E41A4u;
    {
        const bool branch_taken_0x6e41a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E41A4u;
        // 0x6e41a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e41a4) {
            ctx->pc = 0x6E41C4u;
            goto label_6e41c4;
        }
    }
    ctx->pc = 0x6E41ACu;
    // 0x6e41ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e41acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e41b0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x6E41B0u;
    SET_GPR_U32(ctx, 31, 0x6E41B8u);
    ctx->pc = 0x6E41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E41B0u;
    // 0x6e41b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x6E41B0u, 0x6E41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E41B8u;
label_6e41b8:
    // 0x6e41b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e41b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e41bc: 0xc1f64c0  jal         func_7D9300
    ctx->pc = 0x6E41BCu;
    SET_GPR_U32(ctx, 31, 0x6E41C4u);
    ctx->pc = 0x6E41C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E41BCu;
    // 0x6e41c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9300u, 0x6E41BCu, 0x6E41C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E41C4u;
label_6e41c4:
    // 0x6e41c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e41c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e41c8: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6e41c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6e41cc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6E41CCu;
    {
        const bool branch_taken_0x6e41cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E41CCu;
        // 0x6e41d0: 0x2131021  addu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e41cc) {
            ctx->pc = 0x6E41A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e41a0;
        }
    }
    ctx->pc = 0x6E41D4u;
    // 0x6e41d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e41d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e41d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e41d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e41dc: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x6E41DCu;
    SET_GPR_U32(ctx, 31, 0x6E41E4u);
    ctx->pc = 0x6E41E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E41DCu;
    // 0x6e41e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x6E41DCu, 0x6E41E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E41E4u;
label_6e41e4:
    // 0x6e41e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e41e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e41e8: 0xc1f64c0  jal         func_7D9300
    ctx->pc = 0x6E41E8u;
    SET_GPR_U32(ctx, 31, 0x6E41F0u);
    ctx->pc = 0x6E41ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E41E8u;
    // 0x6e41ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9300u, 0x6E41E8u, 0x6E41F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E41F0u;
label_6e41f0:
    // 0x6e41f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6e41f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e41f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6e41f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e41f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6e41f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e41fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6e41fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e4200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e4200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e4204: 0x3e00008  jr          $ra
    ctx->pc = 0x6E4204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4204u;
        // 0x6e4208: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E4204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E420Cu;
    // 0x6e420c: 0x0  nop
    ctx->pc = 0x6e420cu;
    // NOP
}
