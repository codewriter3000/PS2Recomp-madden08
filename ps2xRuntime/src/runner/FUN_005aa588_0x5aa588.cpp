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

// Function: FUN_005aa588
// Address: 0x5aa588 - 0x5aa630
void FUN_005aa588_0x5aa588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005aa588_0x5aa588");
#endif

    ctx->pc = 0x5aa588u;

    // 0x5aa588: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa58c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5aa58cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa590: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa594: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa598: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa598u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa59c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5aa59cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5aa5a0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x5aa5a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aa5a4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5aa5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5aa5a8: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x5aa5a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5aa5ac: 0x2504002c  addiu       $a0, $t0, 0x2C
    ctx->pc = 0x5aa5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 44));
    // 0x5aa5b0: 0x908217f0  lbu         $v0, 0x17F0($a0)
    ctx->pc = 0x5aa5b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6128)));
    // 0x5aa5b4: 0x14490004  bne         $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AA5B4u;
    {
        const bool branch_taken_0x5aa5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x5AA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA5B4u;
        // 0x5aa5b8: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa5b4) {
            ctx->pc = 0x5AA5C8u;
            goto label_5aa5c8;
        }
    }
    ctx->pc = 0x5AA5BCu;
    // 0x5aa5bc: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x5aa5bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aa5c0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x5aa5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5aa5c4: 0x904500bc  lbu         $a1, 0xBC($v0)
    ctx->pc = 0x5aa5c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 188)));
label_5aa5c8:
    // 0x5aa5c8: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x5AA5C8u;
    {
        const bool branch_taken_0x5aa5c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA5C8u;
        // 0x5aa5cc: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa5c8) {
            ctx->pc = 0x5AA5FCu;
            goto label_5aa5fc;
        }
    }
    ctx->pc = 0x5AA5D0u;
    // 0x5aa5d0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x5aa5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x5aa5d4: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x5aa5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x5aa5d8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x5aa5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x5aa5dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aa5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5aa5e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5aa5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5aa5e4: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x5aa5e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x5aa5e8: 0x908217f0  lbu         $v0, 0x17F0($a0)
    ctx->pc = 0x5aa5e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6128)));
    // 0x5aa5ec: 0x14490003  bne         $v0, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AA5ECu;
    {
        const bool branch_taken_0x5aa5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x5aa5ec) {
            ctx->pc = 0x5AA5FCu;
            goto label_5aa5fc;
        }
    }
    ctx->pc = 0x5AA5F4u;
    // 0x5aa5f4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5aa5f4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5aa5f8: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x5aa5f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_5aa5fc:
    // 0x5aa5fc: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x5AA5FCu;
    {
        const bool branch_taken_0x5aa5fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA5FCu;
        // 0x5aa600: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa5fc) {
            ctx->pc = 0x5AA628u;
            goto label_5aa628;
        }
    }
    ctx->pc = 0x5AA604u;
    // 0x5aa604: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x5aa604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x5aa608: 0x34421ff0  ori         $v0, $v0, 0x1FF0
    ctx->pc = 0x5aa608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8176);
    // 0x5aa60c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x5aa60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x5aa610: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5aa610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5aa614: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x5aa614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x5aa618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aa618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5aa61c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5aa61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5aa620: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5aa620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5aa624: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x5aa624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_5aa628:
    // 0x5aa628: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA630u;
}
