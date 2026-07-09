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

// Function: sub_00837248
// Address: 0x837248 - 0x8372e8
void sub_00837248_0x837248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00837248_0x837248");
#endif

    switch (ctx->pc) {
        case 0x837284u: goto label_837284;
        case 0x8372dcu: goto label_8372dc;
        default: break;
    }

    ctx->pc = 0x837248u;

    // 0x837248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x837248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83724c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x83724cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x837250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x837254: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x837254u;
    {
        const bool branch_taken_0x837254 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x837258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837254u;
        // 0x837258: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837254) {
            ctx->pc = 0x837268u;
            goto label_837268;
        }
    }
    ctx->pc = 0x83725Cu;
    // 0x83725c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x83725cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837260: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x837264: 0xa2300a  movz        $a2, $a1, $v0
    ctx->pc = 0x837264u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_837268:
    // 0x837268: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x837268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83726c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x83726cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x837270: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x837270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x837274: 0x8c6503cc  lw          $a1, 0x3CC($v1)
    ctx->pc = 0x837274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
    // 0x837278: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x837278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83727c: 0xc1e409e  jal         func_790278
    ctx->pc = 0x83727Cu;
    SET_GPR_U32(ctx, 31, 0x837284u);
    ctx->pc = 0x837280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83727Cu;
    // 0x837280: 0xa446008e  sh          $a2, 0x8E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 142), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x83727Cu, 0x837284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837284u;
label_837284:
    // 0x837284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x837288: 0x3e00008  jr          $ra
    ctx->pc = 0x837288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837288u;
        // 0x83728c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837290u;
    // 0x837290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x837290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x837294: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x837294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837298: 0x28e22001  slti        $v0, $a3, 0x2001
    ctx->pc = 0x837298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x83729c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83729Cu;
    {
        const bool branch_taken_0x83729c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8372A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83729Cu;
        // 0x8372a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83729c) {
            ctx->pc = 0x8372ACu;
            goto label_8372ac;
        }
    }
    ctx->pc = 0x8372A4u;
    // 0x8372a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8372A4u;
    {
        const bool branch_taken_0x8372a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8372A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8372A4u;
        // 0x8372a8: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8372a4) {
            ctx->pc = 0x8372BCu;
            goto label_8372bc;
        }
    }
    ctx->pc = 0x8372ACu;
label_8372ac:
    // 0x8372ac: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x8372acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x8372b0: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x8372b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x8372b4: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x8372b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x8372b8: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x8372b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_8372bc:
    // 0x8372bc: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x8372bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x8372c0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x8372c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x8372c4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x8372c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8372c8: 0x8c6603cc  lw          $a2, 0x3CC($v1)
    ctx->pc = 0x8372c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
    // 0x8372cc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x8372ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8372d0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x8372d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8372d4: 0xc1e427c  jal         func_7909F0
    ctx->pc = 0x8372D4u;
    SET_GPR_U32(ctx, 31, 0x8372DCu);
    ctx->pc = 0x8372D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8372D4u;
    // 0x8372d8: 0xa447006e  sh          $a3, 0x6E($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 110), (uint16_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7909F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7909F0u, 0x8372D4u, 0x8372DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8372DCu;
label_8372dc:
    // 0x8372dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8372dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8372e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8372E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8372E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8372E0u;
        // 0x8372e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8372E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8372E8u;
}
