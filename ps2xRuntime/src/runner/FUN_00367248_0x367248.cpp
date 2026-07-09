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

// Function: FUN_00367248
// Address: 0x367248 - 0x367314
void FUN_00367248_0x367248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367248_0x367248");
#endif

    switch (ctx->pc) {
        case 0x367248u: goto label_367248;
        case 0x36724cu: goto label_36724c;
        case 0x367250u: goto label_367250;
        case 0x367254u: goto label_367254;
        case 0x367258u: goto label_367258;
        case 0x36725cu: goto label_36725c;
        case 0x367260u: goto label_367260;
        case 0x367264u: goto label_367264;
        case 0x367268u: goto label_367268;
        case 0x36726cu: goto label_36726c;
        case 0x367270u: goto label_367270;
        case 0x367274u: goto label_367274;
        case 0x367278u: goto label_367278;
        case 0x36727cu: goto label_36727c;
        case 0x367280u: goto label_367280;
        case 0x367284u: goto label_367284;
        case 0x367288u: goto label_367288;
        case 0x36728cu: goto label_36728c;
        case 0x367290u: goto label_367290;
        case 0x367294u: goto label_367294;
        case 0x367298u: goto label_367298;
        case 0x36729cu: goto label_36729c;
        case 0x3672a0u: goto label_3672a0;
        case 0x3672a4u: goto label_3672a4;
        case 0x3672a8u: goto label_3672a8;
        case 0x3672acu: goto label_3672ac;
        case 0x3672b0u: goto label_3672b0;
        case 0x3672b4u: goto label_3672b4;
        case 0x3672b8u: goto label_3672b8;
        case 0x3672bcu: goto label_3672bc;
        case 0x3672c0u: goto label_3672c0;
        case 0x3672c4u: goto label_3672c4;
        case 0x3672c8u: goto label_3672c8;
        case 0x3672ccu: goto label_3672cc;
        case 0x3672d0u: goto label_3672d0;
        case 0x3672d4u: goto label_3672d4;
        case 0x3672d8u: goto label_3672d8;
        case 0x3672dcu: goto label_3672dc;
        case 0x3672e0u: goto label_3672e0;
        case 0x3672e4u: goto label_3672e4;
        case 0x3672e8u: goto label_3672e8;
        case 0x3672ecu: goto label_3672ec;
        case 0x3672f0u: goto label_3672f0;
        case 0x3672f4u: goto label_3672f4;
        case 0x3672f8u: goto label_3672f8;
        case 0x3672fcu: goto label_3672fc;
        case 0x367300u: goto label_367300;
        case 0x367304u: goto label_367304;
        case 0x367308u: goto label_367308;
        case 0x36730cu: goto label_36730c;
        case 0x367310u: goto label_367310;
        default: break;
    }

    ctx->pc = 0x367248u;

label_367248:
    // 0x367248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36724c:
    // 0x36724c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x36724cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_367250:
    // 0x367250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367254:
    // 0x367254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367258:
    // 0x367258: 0x10c20012  beq         $a2, $v0, . + 4 + (0x12 << 2)
label_36725c:
    if (ctx->pc == 0x36725Cu) {
        ctx->pc = 0x36725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367258u;
        // 0x36725c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367260u;
        goto label_367260;
    }
    ctx->pc = 0x367258u;
    {
        const bool branch_taken_0x367258 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x36725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367258u;
        // 0x36725c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367258) {
            ctx->pc = 0x3672A4u;
            goto label_3672a4;
        }
    }
    ctx->pc = 0x367260u;
label_367260:
    // 0x367260: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x367260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
label_367264:
    // 0x367264: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_367268:
    if (ctx->pc == 0x367268u) {
        ctx->pc = 0x367268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367264u;
        // 0x367268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36726Cu;
        goto label_36726c;
    }
    ctx->pc = 0x367264u;
    {
        const bool branch_taken_0x367264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367264u;
        // 0x367268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367264) {
            ctx->pc = 0x36727Cu;
            goto label_36727c;
        }
    }
    ctx->pc = 0x36726Cu;
label_36726c:
    // 0x36726c: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_367270:
    if (ctx->pc == 0x367270u) {
        ctx->pc = 0x367270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36726Cu;
        // 0x367270: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367274u;
        goto label_367274;
    }
    ctx->pc = 0x36726Cu;
    {
        const bool branch_taken_0x36726c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x367270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36726Cu;
        // 0x367270: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36726c) {
            ctx->pc = 0x367298u;
            goto label_367298;
        }
    }
    ctx->pc = 0x367274u;
label_367274:
    // 0x367274: 0x1000001c  b           . + 4 + (0x1C << 2)
label_367278:
    if (ctx->pc == 0x367278u) {
        ctx->pc = 0x367278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367274u;
        // 0x367278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36727Cu;
        goto label_36727c;
    }
    ctx->pc = 0x367274u;
    {
        const bool branch_taken_0x367274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367274u;
        // 0x367278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367274) {
            ctx->pc = 0x3672E8u;
            goto label_3672e8;
        }
    }
    ctx->pc = 0x36727Cu;
label_36727c:
    // 0x36727c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x36727cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_367280:
    // 0x367280: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
label_367284:
    if (ctx->pc == 0x367284u) {
        ctx->pc = 0x367284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367280u;
        // 0x367284: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367288u;
        goto label_367288;
    }
    ctx->pc = 0x367280u;
    {
        const bool branch_taken_0x367280 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x367284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367280u;
        // 0x367284: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367280) {
            ctx->pc = 0x3672B4u;
            goto label_3672b4;
        }
    }
    ctx->pc = 0x367288u;
label_367288:
    // 0x367288: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
label_36728c:
    if (ctx->pc == 0x36728Cu) {
        ctx->pc = 0x36728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367288u;
        // 0x36728c: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367290u;
        goto label_367290;
    }
    ctx->pc = 0x367288u;
    {
        const bool branch_taken_0x367288 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x36728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367288u;
        // 0x36728c: 0x8e0701fc  lw          $a3, 0x1FC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367288) {
            ctx->pc = 0x3672C4u;
            goto label_3672c4;
        }
    }
    ctx->pc = 0x367290u;
label_367290:
    // 0x367290: 0x10000015  b           . + 4 + (0x15 << 2)
label_367294:
    if (ctx->pc == 0x367294u) {
        ctx->pc = 0x367294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367290u;
        // 0x367294: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367298u;
        goto label_367298;
    }
    ctx->pc = 0x367290u;
    {
        const bool branch_taken_0x367290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x367294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367290u;
        // 0x367294: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367290) {
            ctx->pc = 0x3672E8u;
            goto label_3672e8;
        }
    }
    ctx->pc = 0x367298u;
label_367298:
    // 0x367298: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x367298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36729c:
    // 0x36729c: 0x1000000b  b           . + 4 + (0xB << 2)
label_3672a0:
    if (ctx->pc == 0x3672A0u) {
        ctx->pc = 0x3672A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36729Cu;
        // 0x3672a0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672A4u;
        goto label_3672a4;
    }
    ctx->pc = 0x36729Cu;
    {
        const bool branch_taken_0x36729c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36729Cu;
        // 0x3672a0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36729c) {
            ctx->pc = 0x3672CCu;
            goto label_3672cc;
        }
    }
    ctx->pc = 0x3672A4u;
label_3672a4:
    // 0x3672a4: 0x8e0701fc  lw          $a3, 0x1FC($s0)
    ctx->pc = 0x3672a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_3672a8:
    // 0x3672a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3672a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3672ac:
    // 0x3672ac: 0x10000007  b           . + 4 + (0x7 << 2)
label_3672b0:
    if (ctx->pc == 0x3672B0u) {
        ctx->pc = 0x3672B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672ACu;
        // 0x3672b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672B4u;
        goto label_3672b4;
    }
    ctx->pc = 0x3672ACu;
    {
        const bool branch_taken_0x3672ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672ACu;
        // 0x3672b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3672ac) {
            ctx->pc = 0x3672CCu;
            goto label_3672cc;
        }
    }
    ctx->pc = 0x3672B4u;
label_3672b4:
    // 0x3672b4: 0x8e0701fc  lw          $a3, 0x1FC($s0)
    ctx->pc = 0x3672b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 508)));
label_3672b8:
    // 0x3672b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3672b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3672bc:
    // 0x3672bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_3672c0:
    if (ctx->pc == 0x3672C0u) {
        ctx->pc = 0x3672C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672BCu;
        // 0x3672c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672C4u;
        goto label_3672c4;
    }
    ctx->pc = 0x3672BCu;
    {
        const bool branch_taken_0x3672bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672BCu;
        // 0x3672c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3672bc) {
            ctx->pc = 0x3672CCu;
            goto label_3672cc;
        }
    }
    ctx->pc = 0x3672C4u;
label_3672c4:
    // 0x3672c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3672c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3672c8:
    // 0x3672c8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3672c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3672cc:
    // 0x3672cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3672ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3672d0:
    // 0x3672d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3672d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3672d4:
    // 0x3672d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3672d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3672d8:
    // 0x3672d8: 0x60f809  jalr        $v1
label_3672dc:
    if (ctx->pc == 0x3672DCu) {
        ctx->pc = 0x3672DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672D8u;
        // 0x3672dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672E0u;
        goto label_3672e0;
    }
    ctx->pc = 0x3672D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3672E0u);
        ctx->pc = 0x3672DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672D8u;
        // 0x3672dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3672D8u, 0x3672E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3672E0u;
label_3672e0:
    // 0x3672e0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3672e4:
    if (ctx->pc == 0x3672E4u) {
        ctx->pc = 0x3672E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672E0u;
        // 0x3672e4: 0xae0001fc  sw          $zero, 0x1FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3672E8u;
        goto label_3672e8;
    }
    ctx->pc = 0x3672E0u;
    {
        const bool branch_taken_0x3672e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3672E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672E0u;
        // 0x3672e4: 0xae0001fc  sw          $zero, 0x1FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3672e0) {
            ctx->pc = 0x367304u;
            goto label_367304;
        }
    }
    ctx->pc = 0x3672E8u;
label_3672e8:
    // 0x3672e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3672e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3672ec:
    // 0x3672ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3672ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3672f0:
    // 0x3672f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3672f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3672f4:
    // 0x3672f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3672f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3672f8:
    // 0x3672f8: 0x60f809  jalr        $v1
label_3672fc:
    if (ctx->pc == 0x3672FCu) {
        ctx->pc = 0x3672FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672F8u;
        // 0x3672fc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367300u;
        goto label_367300;
    }
    ctx->pc = 0x3672F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367300u);
        ctx->pc = 0x3672FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3672F8u;
        // 0x3672fc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3672F8u, 0x367300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367300u;
label_367300:
    // 0x367300: 0xae0001fc  sw          $zero, 0x1FC($s0)
    ctx->pc = 0x367300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 508), GPR_U32(ctx, 0));
label_367304:
    // 0x367304: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367308:
    // 0x367308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36730c:
    // 0x36730c: 0x3e00008  jr          $ra
label_367310:
    if (ctx->pc == 0x367310u) {
        ctx->pc = 0x367310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36730Cu;
        // 0x367310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367314u;
        goto label_fallthrough_0x36730c;
    }
    ctx->pc = 0x36730Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36730Cu;
        // 0x367310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36730Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36730c:
    ctx->pc = 0x367314u;
}
