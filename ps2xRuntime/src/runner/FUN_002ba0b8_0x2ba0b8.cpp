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

// Function: FUN_002ba0b8
// Address: 0x2ba0b8 - 0x2ba1a0
void FUN_002ba0b8_0x2ba0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba0b8_0x2ba0b8");
#endif

    switch (ctx->pc) {
        case 0x2ba0d4u: goto label_2ba0d4;
        case 0x2ba0f8u: goto label_2ba0f8;
        case 0x2ba104u: goto label_2ba104;
        case 0x2ba168u: goto label_2ba168;
        default: break;
    }

    ctx->pc = 0x2ba0b8u;

    // 0x2ba0b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ba0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ba0bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ba0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2ba0c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ba0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba0c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ba0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2ba0c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba0cc: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x2BA0CCu;
    SET_GPR_U32(ctx, 31, 0x2BA0D4u);
    ctx->pc = 0x2BA0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA0CCu;
    // 0x2ba0d0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x2BA0CCu, 0x2BA0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA0D4u;
label_2ba0d4:
    // 0x2ba0d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ba0d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba0d8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2ba0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2ba0dc: 0x10e2002a  beq         $a3, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2BA0DCu;
    {
        const bool branch_taken_0x2ba0dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA0DCu;
        // 0x2ba0e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba0dc) {
            ctx->pc = 0x2BA188u;
            goto label_2ba188;
        }
    }
    ctx->pc = 0x2BA0E4u;
    // 0x2ba0e4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba0e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ba0e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba0ec: 0x24a54308  addiu       $a1, $a1, 0x4308
    ctx->pc = 0x2ba0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17160));
    // 0x2ba0f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA0F0u;
    SET_GPR_U32(ctx, 31, 0x2BA0F8u);
    ctx->pc = 0x2BA0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA0F0u;
    // 0x2ba0f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA0F0u, 0x2BA0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA0F8u;
label_2ba0f8:
    // 0x2ba0f8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ba0f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba0fc: 0xc0ae816  jal         func_2BA058
    ctx->pc = 0x2BA0FCu;
    SET_GPR_U32(ctx, 31, 0x2BA104u);
    ctx->pc = 0x2BA100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA0FCu;
    // 0x2ba100: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA058u, 0x2BA0FCu, 0x2BA104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA104u;
label_2ba104:
    // 0x2ba104: 0xa78203a4  sh          $v0, 0x3A4($gp)
    ctx->pc = 0x2ba104u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 932), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ba108: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2ba108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2ba10c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ba10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba110: 0x248229f0  addiu       $v0, $a0, 0x29F0
    ctx->pc = 0x2ba110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 10736));
    // 0x2ba114: 0x978503a4  lhu         $a1, 0x3A4($gp)
    ctx->pc = 0x2ba114u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 932)));
    // 0x2ba118: 0x24470004  addiu       $a3, $v0, 0x4
    ctx->pc = 0x2ba118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2ba11c: 0xac8329f0  sw          $v1, 0x29F0($a0)
    ctx->pc = 0x2ba11cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9429F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9429F0u, _value); } while (0);
    // 0x2ba120: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x2ba120u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba124: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x2ba124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x2ba128: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2ba128u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba12c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ba12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba130: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x2ba130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ba134: 0x978203a4  lhu         $v0, 0x3A4($gp)
    ctx->pc = 0x2ba134u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 932)));
    // 0x2ba138: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x2ba138u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x2ba13c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ba13cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2ba140: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2ba140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ba144: 0x978203a4  lhu         $v0, 0x3A4($gp)
    ctx->pc = 0x2ba144u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 932)));
    // 0x2ba148: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ba148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2ba14c: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x2ba14cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x2ba150: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x2ba150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x2ba154: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2ba154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ba158: 0x978203a4  lhu         $v0, 0x3A4($gp)
    ctx->pc = 0x2ba158u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 932)));
    // 0x2ba15c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2ba15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2ba160: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x2ba160u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x2ba164: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x2ba164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_2ba168:
    // 0x2ba168: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x2ba168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2ba16c: 0xa81026  xor         $v0, $a1, $t0
    ctx->pc = 0x2ba16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 8));
    // 0x2ba170: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x2ba170u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x2ba174: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2ba174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2ba178: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x2ba178u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x2ba17c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2ba17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2ba180: 0x4c1fff9  bgez        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BA180u;
    {
        const bool branch_taken_0x2ba180 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x2BA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA180u;
        // 0x2ba184: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba180) {
            ctx->pc = 0x2BA168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ba168;
        }
    }
    ctx->pc = 0x2BA188u;
label_2ba188:
    // 0x2ba188: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2ba188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba18c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ba18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ba190: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ba190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ba194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba198: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA198u;
        // 0x2ba19c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA1A0u;
}
