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

// Function: FUN_005801d0
// Address: 0x5801d0 - 0x5802dc
void FUN_005801d0_0x5801d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005801d0_0x5801d0");
#endif

    switch (ctx->pc) {
        case 0x580220u: goto label_580220;
        case 0x580228u: goto label_580228;
        case 0x580264u: goto label_580264;
        case 0x5802a0u: goto label_5802a0;
        default: break;
    }

    ctx->pc = 0x5801d0u;

    // 0x5801d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5801d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5801d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5801d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5801d8: 0x944227b0  lhu         $v0, 0x27B0($v0)
    ctx->pc = 0x5801d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127B0u));
    // 0x5801dc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5801dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5801e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5801e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5801e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5801e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5801e8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5801e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5801ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5801ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5801f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5801f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5801f4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5801f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5801f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5801f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5801fc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5801fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x580200: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x580200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x580204: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x580204u;
    {
        const bool branch_taken_0x580204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580204u;
        // 0x580208: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580204) {
            ctx->pc = 0x5802B4u;
            goto label_5802b4;
        }
    }
    ctx->pc = 0x58020Cu;
    // 0x58020c: 0x3c12fff7  lui         $s2, 0xFFF7
    ctx->pc = 0x58020cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65527 << 16));
    // 0x580210: 0x3c160004  lui         $s6, 0x4
    ctx->pc = 0x580210u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)4 << 16));
    // 0x580214: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x580214u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x580218: 0x3c150008  lui         $s5, 0x8
    ctx->pc = 0x580218u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)8 << 16));
    // 0x58021c: 0x0  nop
    ctx->pc = 0x58021cu;
    // NOP
label_580220:
    // 0x580220: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x580220u;
    SET_GPR_U32(ctx, 31, 0x580228u);
    ctx->pc = 0x580224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580220u;
    // 0x580224: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x580220u, 0x580228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580228u;
label_580228:
    // 0x580228: 0x8f8493bc  lw          $a0, -0x6C44($gp)
    ctx->pc = 0x580228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939580)));
    // 0x58022c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x58022cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x580230: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x580230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x580234: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x580234u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x580238: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x580238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x58023c: 0x962025  or          $a0, $a0, $s6
    ctx->pc = 0x58023cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 22));
    // 0x580240: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x580240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x580244: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x580244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x580248: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x580248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x58024c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x58024Cu;
    {
        const bool branch_taken_0x58024c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x580250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58024Cu;
        // 0x580250: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58024c) {
            ctx->pc = 0x580280u;
            goto label_580280;
        }
    }
    ctx->pc = 0x580254u;
    // 0x580254: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x580254u;
    {
        const bool branch_taken_0x580254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580254u;
        // 0x580258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580254) {
            ctx->pc = 0x58026Cu;
            goto label_58026c;
        }
    }
    ctx->pc = 0x58025Cu;
    // 0x58025c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x58025Cu;
    SET_GPR_U32(ctx, 31, 0x580264u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x58025Cu, 0x580264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580264u;
label_580264:
    // 0x580264: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x580264u;
    {
        const bool branch_taken_0x580264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x580268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580264u;
        // 0x580268: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x580264) {
            ctx->pc = 0x580270u;
            goto label_580270;
        }
    }
    ctx->pc = 0x58026Cu;
label_58026c:
    // 0x58026c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x58026cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_580270:
    // 0x580270: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x580270u;
    {
        const bool branch_taken_0x580270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580270u;
        // 0x580274: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580270) {
            ctx->pc = 0x580284u;
            goto label_580284;
        }
    }
    ctx->pc = 0x580278u;
    // 0x580278: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x580278u;
    {
        const bool branch_taken_0x580278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580278u;
        // 0x58027c: 0x521024  and         $v0, $v0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580278) {
            ctx->pc = 0x580288u;
            goto label_580288;
        }
    }
    ctx->pc = 0x580280u;
label_580280:
    // 0x580280: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x580280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_580284:
    // 0x580284: 0x551025  or          $v0, $v0, $s5
    ctx->pc = 0x580284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
label_580288:
    // 0x580288: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x580288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x58028c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58028cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580290: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x580290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580294: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x580294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580298: 0xc160842  jal         func_582108
    ctx->pc = 0x580298u;
    SET_GPR_U32(ctx, 31, 0x5802A0u);
    ctx->pc = 0x58029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580298u;
    // 0x58029c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582108u, 0x580298u, 0x5802A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5802A0u;
label_5802a0:
    // 0x5802a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5802a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5802a4: 0x944227b0  lhu         $v0, 0x27B0($v0)
    ctx->pc = 0x5802a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127B0u));
    // 0x5802a8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5802a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5802ac: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x5802ACu;
    {
        const bool branch_taken_0x5802ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5802ac) {
            ctx->pc = 0x580220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580220;
        }
    }
    ctx->pc = 0x5802B4u;
label_5802b4:
    // 0x5802b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5802b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5802b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5802b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5802bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5802bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5802c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5802c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5802c4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5802c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5802c8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5802c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5802cc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5802ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5802d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5802d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5802d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5802D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5802D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5802D4u;
        // 0x5802d8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5802D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5802DCu;
}
