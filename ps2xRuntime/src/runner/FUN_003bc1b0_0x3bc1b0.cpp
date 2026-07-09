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

// Function: FUN_003bc1b0
// Address: 0x3bc1b0 - 0x3bc230
void FUN_003bc1b0_0x3bc1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc1b0_0x3bc1b0");
#endif

    switch (ctx->pc) {
        case 0x3bc1b0u: goto label_3bc1b0;
        case 0x3bc1b4u: goto label_3bc1b4;
        case 0x3bc1b8u: goto label_3bc1b8;
        case 0x3bc1bcu: goto label_3bc1bc;
        case 0x3bc1c0u: goto label_3bc1c0;
        case 0x3bc1c4u: goto label_3bc1c4;
        case 0x3bc1c8u: goto label_3bc1c8;
        case 0x3bc1ccu: goto label_3bc1cc;
        case 0x3bc1d0u: goto label_3bc1d0;
        case 0x3bc1d4u: goto label_3bc1d4;
        case 0x3bc1d8u: goto label_3bc1d8;
        case 0x3bc1dcu: goto label_3bc1dc;
        case 0x3bc1e0u: goto label_3bc1e0;
        case 0x3bc1e4u: goto label_3bc1e4;
        case 0x3bc1e8u: goto label_3bc1e8;
        case 0x3bc1ecu: goto label_3bc1ec;
        case 0x3bc1f0u: goto label_3bc1f0;
        case 0x3bc1f4u: goto label_3bc1f4;
        case 0x3bc1f8u: goto label_3bc1f8;
        case 0x3bc1fcu: goto label_3bc1fc;
        case 0x3bc200u: goto label_3bc200;
        case 0x3bc204u: goto label_3bc204;
        case 0x3bc208u: goto label_3bc208;
        case 0x3bc20cu: goto label_3bc20c;
        case 0x3bc210u: goto label_3bc210;
        case 0x3bc214u: goto label_3bc214;
        case 0x3bc218u: goto label_3bc218;
        case 0x3bc21cu: goto label_3bc21c;
        case 0x3bc220u: goto label_3bc220;
        case 0x3bc224u: goto label_3bc224;
        case 0x3bc228u: goto label_3bc228;
        case 0x3bc22cu: goto label_3bc22c;
        default: break;
    }

    ctx->pc = 0x3bc1b0u;

label_3bc1b0:
    // 0x3bc1b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bc1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bc1b4:
    // 0x3bc1b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bc1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bc1b8:
    // 0x3bc1b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bc1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bc1bc:
    // 0x3bc1bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc1c0:
    // 0x3bc1c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bc1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bc1c4:
    // 0x3bc1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc1c8:
    // 0x3bc1c8: 0xc115ad6  jal         func_456B58
label_3bc1cc:
    if (ctx->pc == 0x3BC1CCu) {
        ctx->pc = 0x3BC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC1C8u;
        // 0x3bc1cc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC1D0u;
        goto label_3bc1d0;
    }
    ctx->pc = 0x3BC1C8u;
    SET_GPR_U32(ctx, 31, 0x3BC1D0u);
    ctx->pc = 0x3BC1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC1C8u;
    // 0x3bc1cc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BC1C8u, 0x3BC1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC1D0u;
label_3bc1d0:
    // 0x3bc1d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bc1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bc1d4:
    // 0x3bc1d4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3bc1d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3bc1d8:
    // 0x3bc1d8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3bc1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3bc1dc:
    // 0x3bc1dc: 0xa0f809  jalr        $a1
label_3bc1e0:
    if (ctx->pc == 0x3BC1E0u) {
        ctx->pc = 0x3BC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC1DCu;
        // 0x3bc1e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC1E4u;
        goto label_3bc1e4;
    }
    ctx->pc = 0x3BC1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BC1E4u);
        ctx->pc = 0x3BC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC1DCu;
        // 0x3bc1e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC1DCu, 0x3BC1E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BC1E4u;
label_3bc1e4:
    // 0x3bc1e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bc1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bc1e8:
    // 0x3bc1e8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bc1e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bc1ec:
    // 0x3bc1ec: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3bc1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bc1f0:
    // 0x3bc1f0: 0xa0f809  jalr        $a1
label_3bc1f4:
    if (ctx->pc == 0x3BC1F4u) {
        ctx->pc = 0x3BC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC1F0u;
        // 0x3bc1f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC1F8u;
        goto label_3bc1f8;
    }
    ctx->pc = 0x3BC1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BC1F8u);
        ctx->pc = 0x3BC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC1F0u;
        // 0x3bc1f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC1F0u, 0x3BC1F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BC1F8u;
label_3bc1f8:
    // 0x3bc1f8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3bc1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3bc1fc:
    // 0x3bc1fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bc1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bc200:
    // 0x3bc200: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3bc200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bc204:
    // 0x3bc204: 0xc116efa  jal         func_45BBE8
label_3bc208:
    if (ctx->pc == 0x3BC208u) {
        ctx->pc = 0x3BC208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC204u;
        // 0x3bc208: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC20Cu;
        goto label_3bc20c;
    }
    ctx->pc = 0x3BC204u;
    SET_GPR_U32(ctx, 31, 0x3BC20Cu);
    ctx->pc = 0x3BC208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC204u;
    // 0x3bc208: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BC204u, 0x3BC20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC20Cu;
label_3bc20c:
    // 0x3bc20c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc210:
    // 0x3bc210: 0xc0d9d72  jal         func_3675C8
label_3bc214:
    if (ctx->pc == 0x3BC214u) {
        ctx->pc = 0x3BC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC210u;
        // 0x3bc214: 0x24450044  addiu       $a1, $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC218u;
        goto label_3bc218;
    }
    ctx->pc = 0x3BC210u;
    SET_GPR_U32(ctx, 31, 0x3BC218u);
    ctx->pc = 0x3BC214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC210u;
    // 0x3bc214: 0x24450044  addiu       $a1, $v0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x3BC210u, 0x3BC218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC218u;
label_3bc218:
    // 0x3bc218: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bc218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bc21c:
    // 0x3bc21c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bc21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc220:
    // 0x3bc220: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bc220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc224:
    // 0x3bc224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc228:
    // 0x3bc228: 0x3e00008  jr          $ra
label_3bc22c:
    if (ctx->pc == 0x3BC22Cu) {
        ctx->pc = 0x3BC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC228u;
        // 0x3bc22c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC230u;
        goto label_fallthrough_0x3bc228;
    }
    ctx->pc = 0x3BC228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC228u;
        // 0x3bc22c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bc228:
    ctx->pc = 0x3BC230u;
}
