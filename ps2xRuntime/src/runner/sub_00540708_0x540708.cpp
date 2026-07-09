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

// Function: sub_00540708
// Address: 0x540708 - 0x540778
void sub_00540708_0x540708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540708_0x540708");
#endif

    ctx->pc = 0x540708u;

    // 0x540708: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x540708u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x54070c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x54070cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x540710: 0x28820055  slti        $v0, $a0, 0x55
    ctx->pc = 0x540710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x540714: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x540714u;
    {
        const bool branch_taken_0x540714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x540714) {
            ctx->pc = 0x540718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x540714u;
            // 0x540718: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54076Cu;
            goto label_54076c;
        }
    }
    ctx->pc = 0x54071Cu;
    // 0x54071c: 0x2482ffab  addiu       $v0, $a0, -0x55
    ctx->pc = 0x54071cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967211));
    // 0x540720: 0x3c013bc0  lui         $at, 0x3BC0
    ctx->pc = 0x540720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15296 << 16));
    // 0x540724: 0x3421c0c1  ori         $at, $at, 0xC0C1
    ctx->pc = 0x540724u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49345);
    // 0x540728: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x540728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x54072c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x54072cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x540730: 0x3c014366  lui         $at, 0x4366
    ctx->pc = 0x540730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17254 << 16));
    // 0x540734: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x540734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x540738: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x540738u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x54073c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x54073cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x540740: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x540740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x540744: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x540744u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x540748: 0x0  nop
    ctx->pc = 0x540748u;
    // NOP
    // 0x54074c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x54074cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x540750: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x540750u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x540754: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x540754u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x540758: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x540758u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x54075c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54075cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x540760: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x540760u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x540764: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x540764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x540768: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x540768u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
label_54076c:
    // 0x54076c: 0x3e00008  jr          $ra
    ctx->pc = 0x54076Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54076Cu;
        // 0x540770: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54076Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540774u;
    // 0x540774: 0x0  nop
    ctx->pc = 0x540774u;
    // NOP
}
