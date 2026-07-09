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

// Function: FUN_005aee50
// Address: 0x5aee50 - 0x5af010
void FUN_005aee50_0x5aee50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005aee50_0x5aee50");
#endif

    switch (ctx->pc) {
        case 0x5aee50u: goto label_5aee50;
        case 0x5aee54u: goto label_5aee54;
        case 0x5aee58u: goto label_5aee58;
        case 0x5aee5cu: goto label_5aee5c;
        case 0x5aee60u: goto label_5aee60;
        case 0x5aee64u: goto label_5aee64;
        case 0x5aee68u: goto label_5aee68;
        case 0x5aee6cu: goto label_5aee6c;
        case 0x5aee70u: goto label_5aee70;
        case 0x5aee74u: goto label_5aee74;
        case 0x5aee78u: goto label_5aee78;
        case 0x5aee7cu: goto label_5aee7c;
        case 0x5aee80u: goto label_5aee80;
        case 0x5aee84u: goto label_5aee84;
        case 0x5aee88u: goto label_5aee88;
        case 0x5aee8cu: goto label_5aee8c;
        case 0x5aee90u: goto label_5aee90;
        case 0x5aee94u: goto label_5aee94;
        case 0x5aee98u: goto label_5aee98;
        case 0x5aee9cu: goto label_5aee9c;
        case 0x5aeea0u: goto label_5aeea0;
        case 0x5aeea4u: goto label_5aeea4;
        case 0x5aeea8u: goto label_5aeea8;
        case 0x5aeeacu: goto label_5aeeac;
        case 0x5aeeb0u: goto label_5aeeb0;
        case 0x5aeeb4u: goto label_5aeeb4;
        case 0x5aeeb8u: goto label_5aeeb8;
        case 0x5aeebcu: goto label_5aeebc;
        case 0x5aeec0u: goto label_5aeec0;
        case 0x5aeec4u: goto label_5aeec4;
        case 0x5aeec8u: goto label_5aeec8;
        case 0x5aeeccu: goto label_5aeecc;
        case 0x5aeed0u: goto label_5aeed0;
        case 0x5aeed4u: goto label_5aeed4;
        case 0x5aeed8u: goto label_5aeed8;
        case 0x5aeedcu: goto label_5aeedc;
        case 0x5aeee0u: goto label_5aeee0;
        case 0x5aeee4u: goto label_5aeee4;
        case 0x5aeee8u: goto label_5aeee8;
        case 0x5aeeecu: goto label_5aeeec;
        case 0x5aeef0u: goto label_5aeef0;
        case 0x5aeef4u: goto label_5aeef4;
        case 0x5aeef8u: goto label_5aeef8;
        case 0x5aeefcu: goto label_5aeefc;
        case 0x5aef00u: goto label_5aef00;
        case 0x5aef04u: goto label_5aef04;
        case 0x5aef08u: goto label_5aef08;
        case 0x5aef0cu: goto label_5aef0c;
        case 0x5aef10u: goto label_5aef10;
        case 0x5aef14u: goto label_5aef14;
        case 0x5aef18u: goto label_5aef18;
        case 0x5aef1cu: goto label_5aef1c;
        case 0x5aef20u: goto label_5aef20;
        case 0x5aef24u: goto label_5aef24;
        case 0x5aef28u: goto label_5aef28;
        case 0x5aef2cu: goto label_5aef2c;
        case 0x5aef30u: goto label_5aef30;
        case 0x5aef34u: goto label_5aef34;
        case 0x5aef38u: goto label_5aef38;
        case 0x5aef3cu: goto label_5aef3c;
        case 0x5aef40u: goto label_5aef40;
        case 0x5aef44u: goto label_5aef44;
        case 0x5aef48u: goto label_5aef48;
        case 0x5aef4cu: goto label_5aef4c;
        case 0x5aef50u: goto label_5aef50;
        case 0x5aef54u: goto label_5aef54;
        case 0x5aef58u: goto label_5aef58;
        case 0x5aef5cu: goto label_5aef5c;
        case 0x5aef60u: goto label_5aef60;
        case 0x5aef64u: goto label_5aef64;
        case 0x5aef68u: goto label_5aef68;
        case 0x5aef6cu: goto label_5aef6c;
        case 0x5aef70u: goto label_5aef70;
        case 0x5aef74u: goto label_5aef74;
        case 0x5aef78u: goto label_5aef78;
        case 0x5aef7cu: goto label_5aef7c;
        case 0x5aef80u: goto label_5aef80;
        case 0x5aef84u: goto label_5aef84;
        case 0x5aef88u: goto label_5aef88;
        case 0x5aef8cu: goto label_5aef8c;
        case 0x5aef90u: goto label_5aef90;
        case 0x5aef94u: goto label_5aef94;
        case 0x5aef98u: goto label_5aef98;
        case 0x5aef9cu: goto label_5aef9c;
        case 0x5aefa0u: goto label_5aefa0;
        case 0x5aefa4u: goto label_5aefa4;
        case 0x5aefa8u: goto label_5aefa8;
        case 0x5aefacu: goto label_5aefac;
        case 0x5aefb0u: goto label_5aefb0;
        case 0x5aefb4u: goto label_5aefb4;
        case 0x5aefb8u: goto label_5aefb8;
        case 0x5aefbcu: goto label_5aefbc;
        case 0x5aefc0u: goto label_5aefc0;
        case 0x5aefc4u: goto label_5aefc4;
        case 0x5aefc8u: goto label_5aefc8;
        case 0x5aefccu: goto label_5aefcc;
        case 0x5aefd0u: goto label_5aefd0;
        case 0x5aefd4u: goto label_5aefd4;
        case 0x5aefd8u: goto label_5aefd8;
        case 0x5aefdcu: goto label_5aefdc;
        case 0x5aefe0u: goto label_5aefe0;
        case 0x5aefe4u: goto label_5aefe4;
        case 0x5aefe8u: goto label_5aefe8;
        case 0x5aefecu: goto label_5aefec;
        case 0x5aeff0u: goto label_5aeff0;
        case 0x5aeff4u: goto label_5aeff4;
        case 0x5aeff8u: goto label_5aeff8;
        case 0x5aeffcu: goto label_5aeffc;
        case 0x5af000u: goto label_5af000;
        case 0x5af004u: goto label_5af004;
        case 0x5af008u: goto label_5af008;
        case 0x5af00cu: goto label_5af00c;
        default: break;
    }

    ctx->pc = 0x5aee50u;

label_5aee50:
    // 0x5aee50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5aee50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_5aee54:
    // 0x5aee54: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x5aee54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5aee58:
    // 0x5aee58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5aee58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_5aee5c:
    // 0x5aee5c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5aee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_5aee60:
    // 0x5aee60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aee60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5aee64:
    // 0x5aee64: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x5aee64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_5aee68:
    // 0x5aee68: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
label_5aee6c:
    if (ctx->pc == 0x5AEE6Cu) {
        ctx->pc = 0x5AEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE68u;
        // 0x5aee6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEE70u;
        goto label_5aee70;
    }
    ctx->pc = 0x5AEE68u;
    {
        const bool branch_taken_0x5aee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE68u;
        // 0x5aee6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aee68) {
            ctx->pc = 0x5AEFFCu;
            goto label_5aeffc;
        }
    }
    ctx->pc = 0x5AEE70u;
label_5aee70:
    // 0x5aee70: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5aee70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5aee74:
    // 0x5aee74: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x5aee74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_5aee78:
    // 0x5aee78: 0x2442a7b0  addiu       $v0, $v0, -0x5850
    ctx->pc = 0x5aee78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944688));
label_5aee7c:
    // 0x5aee7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5aee80:
    // 0x5aee80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5aee80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5aee84:
    // 0x5aee84: 0x800008  jr          $a0
label_5aee88:
    if (ctx->pc == 0x5AEE88u) {
        ctx->pc = 0x5AEE8Cu;
        goto label_5aee8c;
    }
    ctx->pc = 0x5AEE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5AEE8Cu: goto label_5aee8c;
            case 0x5AEF04u: goto label_5aef04;
            case 0x5AEF14u: goto label_5aef14;
            case 0x5AEF64u: goto label_5aef64;
            case 0x5AEFECu: goto label_5aefec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEE84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5AEE8Cu;
label_5aee8c:
    // 0x5aee8c: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x5aee8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_5aee90:
    // 0x5aee90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5aee90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5aee94:
    // 0x5aee94: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_5aee98:
    if (ctx->pc == 0x5AEE98u) {
        ctx->pc = 0x5AEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE94u;
        // 0x5aee98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEE9Cu;
        goto label_5aee9c;
    }
    ctx->pc = 0x5AEE94u;
    {
        const bool branch_taken_0x5aee94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE94u;
        // 0x5aee98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aee94) {
            ctx->pc = 0x5AEEACu;
            goto label_5aeeac;
        }
    }
    ctx->pc = 0x5AEE9Cu;
label_5aee9c:
    // 0x5aee9c: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_5aeea0:
    if (ctx->pc == 0x5AEEA0u) {
        ctx->pc = 0x5AEEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE9Cu;
        // 0x5aeea0: 0x8e0300ac  lw          $v1, 0xAC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEEA4u;
        goto label_5aeea4;
    }
    ctx->pc = 0x5AEE9Cu;
    {
        const bool branch_taken_0x5aee9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5aee9c) {
            ctx->pc = 0x5AEEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AEE9Cu;
            // 0x5aeea0: 0x8e0300ac  lw          $v1, 0xAC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AEEBCu;
            goto label_5aeebc;
        }
    }
    ctx->pc = 0x5AEEA4u;
label_5aeea4:
    // 0x5aeea4: 0x10000056  b           . + 4 + (0x56 << 2)
label_5aeea8:
    if (ctx->pc == 0x5AEEA8u) {
        ctx->pc = 0x5AEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEA4u;
        // 0x5aeea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEEACu;
        goto label_5aeeac;
    }
    ctx->pc = 0x5AEEA4u;
    {
        const bool branch_taken_0x5aeea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEA4u;
        // 0x5aeea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeea4) {
            ctx->pc = 0x5AF000u;
            goto label_5af000;
        }
    }
    ctx->pc = 0x5AEEACu;
label_5aeeac:
    // 0x5aeeac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aeeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aeeb0:
    // 0x5aeeb0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5aeeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5aeeb4:
    // 0x5aeeb4: 0x10000049  b           . + 4 + (0x49 << 2)
label_5aeeb8:
    if (ctx->pc == 0x5AEEB8u) {
        ctx->pc = 0x5AEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEB4u;
        // 0x5aeeb8: 0x8ca600ac  lw          $a2, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEEBCu;
        goto label_5aeebc;
    }
    ctx->pc = 0x5AEEB4u;
    {
        const bool branch_taken_0x5aeeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEB4u;
        // 0x5aeeb8: 0x8ca600ac  lw          $a2, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeeb4) {
            ctx->pc = 0x5AEFDCu;
            goto label_5aefdc;
        }
    }
    ctx->pc = 0x5AEEBCu;
label_5aeebc:
    // 0x5aeebc: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x5aeebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_5aeec0:
    // 0x5aeec0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_5aeec4:
    if (ctx->pc == 0x5AEEC4u) {
        ctx->pc = 0x5AEEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEC0u;
        // 0x5aeec4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEEC8u;
        goto label_5aeec8;
    }
    ctx->pc = 0x5AEEC0u;
    {
        const bool branch_taken_0x5aeec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEC0u;
        // 0x5aeec4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeec0) {
            ctx->pc = 0x5AEED8u;
            goto label_5aeed8;
        }
    }
    ctx->pc = 0x5AEEC8u;
label_5aeec8:
    // 0x5aeec8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_5aeecc:
    if (ctx->pc == 0x5AEECCu) {
        ctx->pc = 0x5AEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEC8u;
        // 0x5aeecc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEED0u;
        goto label_5aeed0;
    }
    ctx->pc = 0x5AEEC8u;
    {
        const bool branch_taken_0x5aeec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEC8u;
        // 0x5aeecc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeec8) {
            ctx->pc = 0x5AEEE8u;
            goto label_5aeee8;
        }
    }
    ctx->pc = 0x5AEED0u;
label_5aeed0:
    // 0x5aeed0: 0x10000008  b           . + 4 + (0x8 << 2)
label_5aeed4:
    if (ctx->pc == 0x5AEED4u) {
        ctx->pc = 0x5AEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEED0u;
        // 0x5aeed4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEED8u;
        goto label_5aeed8;
    }
    ctx->pc = 0x5AEED0u;
    {
        const bool branch_taken_0x5aeed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEED0u;
        // 0x5aeed4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeed0) {
            ctx->pc = 0x5AEEF4u;
            goto label_5aeef4;
        }
    }
    ctx->pc = 0x5AEED8u;
label_5aeed8:
    // 0x5aeed8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aeed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aeedc:
    // 0x5aeedc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5aeedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5aeee0:
    // 0x5aeee0: 0x1000003e  b           . + 4 + (0x3E << 2)
label_5aeee4:
    if (ctx->pc == 0x5AEEE4u) {
        ctx->pc = 0x5AEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEE0u;
        // 0x5aeee4: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEEE8u;
        goto label_5aeee8;
    }
    ctx->pc = 0x5AEEE0u;
    {
        const bool branch_taken_0x5aeee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEE0u;
        // 0x5aeee4: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeee0) {
            ctx->pc = 0x5AEFDCu;
            goto label_5aefdc;
        }
    }
    ctx->pc = 0x5AEEE8u;
label_5aeee8:
    // 0x5aeee8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5aeee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5aeeec:
    // 0x5aeeec: 0x1000003b  b           . + 4 + (0x3B << 2)
label_5aeef0:
    if (ctx->pc == 0x5AEEF0u) {
        ctx->pc = 0x5AEEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEECu;
        // 0x5aeef0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEEF4u;
        goto label_5aeef4;
    }
    ctx->pc = 0x5AEEECu;
    {
        const bool branch_taken_0x5aeeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEECu;
        // 0x5aeef0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeeec) {
            ctx->pc = 0x5AEFDCu;
            goto label_5aefdc;
        }
    }
    ctx->pc = 0x5AEEF4u;
label_5aeef4:
    // 0x5aeef4: 0xe0f809  jalr        $a3
label_5aeef8:
    if (ctx->pc == 0x5AEEF8u) {
        ctx->pc = 0x5AEEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEF4u;
        // 0x5aeef8: 0x8ca600ac  lw          $a2, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEEFCu;
        goto label_5aeefc;
    }
    ctx->pc = 0x5AEEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x5AEEFCu);
        ctx->pc = 0x5AEEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEF4u;
        // 0x5aeef8: 0x8ca600ac  lw          $a2, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEEF4u, 0x5AEEFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AEEFCu;
label_5aeefc:
    // 0x5aeefc: 0x1000003f  b           . + 4 + (0x3F << 2)
label_5aef00:
    if (ctx->pc == 0x5AEF00u) {
        ctx->pc = 0x5AEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEFCu;
        // 0x5aef00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF04u;
        goto label_5aef04;
    }
    ctx->pc = 0x5AEEFCu;
    {
        const bool branch_taken_0x5aeefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEEFCu;
        // 0x5aef00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeefc) {
            ctx->pc = 0x5AEFFCu;
            goto label_5aeffc;
        }
    }
    ctx->pc = 0x5AEF04u;
label_5aef04:
    // 0x5aef04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aef04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aef08:
    // 0x5aef08: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5aef08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_5aef0c:
    // 0x5aef0c: 0x10000033  b           . + 4 + (0x33 << 2)
label_5aef10:
    if (ctx->pc == 0x5AEF10u) {
        ctx->pc = 0x5AEF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF0Cu;
        // 0x5aef10: 0x8ca60050  lw          $a2, 0x50($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF14u;
        goto label_5aef14;
    }
    ctx->pc = 0x5AEF0Cu;
    {
        const bool branch_taken_0x5aef0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF0Cu;
        // 0x5aef10: 0x8ca60050  lw          $a2, 0x50($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef0c) {
            ctx->pc = 0x5AEFDCu;
            goto label_5aefdc;
        }
    }
    ctx->pc = 0x5AEF14u;
label_5aef14:
    // 0x5aef14: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x5aef14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_5aef18:
    // 0x5aef18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5aef18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5aef1c:
    // 0x5aef1c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_5aef20:
    if (ctx->pc == 0x5AEF20u) {
        ctx->pc = 0x5AEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF1Cu;
        // 0x5aef20: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF24u;
        goto label_5aef24;
    }
    ctx->pc = 0x5AEF1Cu;
    {
        const bool branch_taken_0x5aef1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF1Cu;
        // 0x5aef20: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef1c) {
            ctx->pc = 0x5AEF38u;
            goto label_5aef38;
        }
    }
    ctx->pc = 0x5AEF24u;
label_5aef24:
    // 0x5aef24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5aef24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5aef28:
    // 0x5aef28: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_5aef2c:
    if (ctx->pc == 0x5AEF2Cu) {
        ctx->pc = 0x5AEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF28u;
        // 0x5aef2c: 0x8e0600ac  lw          $a2, 0xAC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF30u;
        goto label_5aef30;
    }
    ctx->pc = 0x5AEF28u;
    {
        const bool branch_taken_0x5aef28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5aef28) {
            ctx->pc = 0x5AEF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AEF28u;
            // 0x5aef2c: 0x8e0600ac  lw          $a2, 0xAC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AEF48u;
            goto label_5aef48;
        }
    }
    ctx->pc = 0x5AEF30u;
label_5aef30:
    // 0x5aef30: 0x10000032  b           . + 4 + (0x32 << 2)
label_5aef34:
    if (ctx->pc == 0x5AEF34u) {
        ctx->pc = 0x5AEF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF30u;
        // 0x5aef34: 0xae0500ac  sw          $a1, 0xAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF38u;
        goto label_5aef38;
    }
    ctx->pc = 0x5AEF30u;
    {
        const bool branch_taken_0x5aef30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF30u;
        // 0x5aef34: 0xae0500ac  sw          $a1, 0xAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef30) {
            ctx->pc = 0x5AEFFCu;
            goto label_5aeffc;
        }
    }
    ctx->pc = 0x5AEF38u;
label_5aef38:
    // 0x5aef38: 0x8e0600ac  lw          $a2, 0xAC($s0)
    ctx->pc = 0x5aef38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
label_5aef3c:
    // 0x5aef3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aef3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aef40:
    // 0x5aef40: 0x10000003  b           . + 4 + (0x3 << 2)
label_5aef44:
    if (ctx->pc == 0x5AEF44u) {
        ctx->pc = 0x5AEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF40u;
        // 0x5aef44: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF48u;
        goto label_5aef48;
    }
    ctx->pc = 0x5AEF40u;
    {
        const bool branch_taken_0x5aef40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF40u;
        // 0x5aef44: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef40) {
            ctx->pc = 0x5AEF50u;
            goto label_5aef50;
        }
    }
    ctx->pc = 0x5AEF48u;
label_5aef48:
    // 0x5aef48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aef48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aef4c:
    // 0x5aef4c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5aef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_5aef50:
    // 0x5aef50: 0xe0f809  jalr        $a3
label_5aef54:
    if (ctx->pc == 0x5AEF54u) {
        ctx->pc = 0x5AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF50u;
        // 0x5aef54: 0x34c68000  ori         $a2, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF58u;
        goto label_5aef58;
    }
    ctx->pc = 0x5AEF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x5AEF58u);
        ctx->pc = 0x5AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF50u;
        // 0x5aef54: 0x34c68000  ori         $a2, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEF50u, 0x5AEF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AEF58u;
label_5aef58:
    // 0x5aef58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aef58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5aef5c:
    // 0x5aef5c: 0x10000027  b           . + 4 + (0x27 << 2)
label_5aef60:
    if (ctx->pc == 0x5AEF60u) {
        ctx->pc = 0x5AEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF5Cu;
        // 0x5aef60: 0xae0500ac  sw          $a1, 0xAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF64u;
        goto label_5aef64;
    }
    ctx->pc = 0x5AEF5Cu;
    {
        const bool branch_taken_0x5aef5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF5Cu;
        // 0x5aef60: 0xae0500ac  sw          $a1, 0xAC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef5c) {
            ctx->pc = 0x5AEFFCu;
            goto label_5aeffc;
        }
    }
    ctx->pc = 0x5AEF64u;
label_5aef64:
    // 0x5aef64: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x5aef64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_5aef68:
    // 0x5aef68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5aef68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5aef6c:
    // 0x5aef6c: 0x54620024  bnel        $v1, $v0, . + 4 + (0x24 << 2)
label_5aef70:
    if (ctx->pc == 0x5AEF70u) {
        ctx->pc = 0x5AEF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF6Cu;
        // 0x5aef70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF74u;
        goto label_5aef74;
    }
    ctx->pc = 0x5AEF6Cu;
    {
        const bool branch_taken_0x5aef6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5aef6c) {
            ctx->pc = 0x5AEF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AEF6Cu;
            // 0x5aef70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF000u;
            goto label_5af000;
        }
    }
    ctx->pc = 0x5AEF74u;
label_5aef74:
    // 0x5aef74: 0x8e0300ac  lw          $v1, 0xAC($s0)
    ctx->pc = 0x5aef74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
label_5aef78:
    // 0x5aef78: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x5aef78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_5aef7c:
    // 0x5aef7c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_5aef80:
    if (ctx->pc == 0x5AEF80u) {
        ctx->pc = 0x5AEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF7Cu;
        // 0x5aef80: 0x286200fe  slti        $v0, $v1, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)254) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF84u;
        goto label_5aef84;
    }
    ctx->pc = 0x5AEF7Cu;
    {
        const bool branch_taken_0x5aef7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF7Cu;
        // 0x5aef80: 0x286200fe  slti        $v0, $v1, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)254) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef7c) {
            ctx->pc = 0x5AEFC8u;
            goto label_5aefc8;
        }
    }
    ctx->pc = 0x5AEF84u;
label_5aef84:
    // 0x5aef84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5aef88:
    if (ctx->pc == 0x5AEF88u) {
        ctx->pc = 0x5AEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF84u;
        // 0x5aef88: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF8Cu;
        goto label_5aef8c;
    }
    ctx->pc = 0x5AEF84u;
    {
        const bool branch_taken_0x5aef84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF84u;
        // 0x5aef88: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef84) {
            ctx->pc = 0x5AEF9Cu;
            goto label_5aef9c;
        }
    }
    ctx->pc = 0x5AEF8Cu;
label_5aef8c:
    // 0x5aef8c: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_5aef90:
    if (ctx->pc == 0x5AEF90u) {
        ctx->pc = 0x5AEF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF8Cu;
        // 0x5aef90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF94u;
        goto label_5aef94;
    }
    ctx->pc = 0x5AEF8Cu;
    {
        const bool branch_taken_0x5aef8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5aef8c) {
            ctx->pc = 0x5AEF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AEF8Cu;
            // 0x5aef90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AEFD4u;
            goto label_5aefd4;
        }
    }
    ctx->pc = 0x5AEF94u;
label_5aef94:
    // 0x5aef94: 0x1000001a  b           . + 4 + (0x1A << 2)
label_5aef98:
    if (ctx->pc == 0x5AEF98u) {
        ctx->pc = 0x5AEF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF94u;
        // 0x5aef98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEF9Cu;
        goto label_5aef9c;
    }
    ctx->pc = 0x5AEF94u;
    {
        const bool branch_taken_0x5aef94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEF94u;
        // 0x5aef98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aef94) {
            ctx->pc = 0x5AF000u;
            goto label_5af000;
        }
    }
    ctx->pc = 0x5AEF9Cu;
label_5aef9c:
    // 0x5aef9c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x5aef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_5aefa0:
    // 0x5aefa0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_5aefa4:
    if (ctx->pc == 0x5AEFA4u) {
        ctx->pc = 0x5AEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFA0u;
        // 0x5aefa4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEFA8u;
        goto label_5aefa8;
    }
    ctx->pc = 0x5AEFA0u;
    {
        const bool branch_taken_0x5aefa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFA0u;
        // 0x5aefa4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aefa0) {
            ctx->pc = 0x5AEFBCu;
            goto label_5aefbc;
        }
    }
    ctx->pc = 0x5AEFA8u;
label_5aefa8:
    // 0x5aefa8: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
label_5aefac:
    if (ctx->pc == 0x5AEFACu) {
        ctx->pc = 0x5AEFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFA8u;
        // 0x5aefac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEFB0u;
        goto label_5aefb0;
    }
    ctx->pc = 0x5AEFA8u;
    {
        const bool branch_taken_0x5aefa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5aefa8) {
            ctx->pc = 0x5AEFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AEFA8u;
            // 0x5aefac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AF000u;
            goto label_5af000;
        }
    }
    ctx->pc = 0x5AEFB0u;
label_5aefb0:
    // 0x5aefb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aefb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aefb4:
    // 0x5aefb4: 0x10000008  b           . + 4 + (0x8 << 2)
label_5aefb8:
    if (ctx->pc == 0x5AEFB8u) {
        ctx->pc = 0x5AEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFB4u;
        // 0x5aefb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEFBCu;
        goto label_5aefbc;
    }
    ctx->pc = 0x5AEFB4u;
    {
        const bool branch_taken_0x5aefb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFB4u;
        // 0x5aefb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aefb4) {
            ctx->pc = 0x5AEFD8u;
            goto label_5aefd8;
        }
    }
    ctx->pc = 0x5AEFBCu;
label_5aefbc:
    // 0x5aefbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aefbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aefc0:
    // 0x5aefc0: 0x10000005  b           . + 4 + (0x5 << 2)
label_5aefc4:
    if (ctx->pc == 0x5AEFC4u) {
        ctx->pc = 0x5AEFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFC0u;
        // 0x5aefc4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEFC8u;
        goto label_5aefc8;
    }
    ctx->pc = 0x5AEFC0u;
    {
        const bool branch_taken_0x5aefc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFC0u;
        // 0x5aefc4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aefc0) {
            ctx->pc = 0x5AEFD8u;
            goto label_5aefd8;
        }
    }
    ctx->pc = 0x5AEFC8u;
label_5aefc8:
    // 0x5aefc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aefc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5aefcc:
    // 0x5aefcc: 0x10000002  b           . + 4 + (0x2 << 2)
label_5aefd0:
    if (ctx->pc == 0x5AEFD0u) {
        ctx->pc = 0x5AEFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFCCu;
        // 0x5aefd0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEFD4u;
        goto label_5aefd4;
    }
    ctx->pc = 0x5AEFCCu;
    {
        const bool branch_taken_0x5aefcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFCCu;
        // 0x5aefd0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aefcc) {
            ctx->pc = 0x5AEFD8u;
            goto label_5aefd8;
        }
    }
    ctx->pc = 0x5AEFD4u;
label_5aefd4:
    // 0x5aefd4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5aefd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5aefd8:
    // 0x5aefd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5aefd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5aefdc:
    // 0x5aefdc: 0xe0f809  jalr        $a3
label_5aefe0:
    if (ctx->pc == 0x5AEFE0u) {
        ctx->pc = 0x5AEFE4u;
        goto label_5aefe4;
    }
    ctx->pc = 0x5AEFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x5AEFE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEFDCu, 0x5AEFE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AEFE4u;
label_5aefe4:
    // 0x5aefe4: 0x10000005  b           . + 4 + (0x5 << 2)
label_5aefe8:
    if (ctx->pc == 0x5AEFE8u) {
        ctx->pc = 0x5AEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFE4u;
        // 0x5aefe8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEFECu;
        goto label_5aefec;
    }
    ctx->pc = 0x5AEFE4u;
    {
        const bool branch_taken_0x5aefe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFE4u;
        // 0x5aefe8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aefe4) {
            ctx->pc = 0x5AEFFCu;
            goto label_5aeffc;
        }
    }
    ctx->pc = 0x5AEFECu;
label_5aefec:
    // 0x5aefec: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5aefecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5aeff0:
    // 0x5aeff0: 0xc16bb66  jal         func_5AED98
label_5aeff4:
    if (ctx->pc == 0x5AEFF4u) {
        ctx->pc = 0x5AEFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEFF0u;
        // 0x5aeff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEFF8u;
        goto label_5aeff8;
    }
    ctx->pc = 0x5AEFF0u;
    SET_GPR_U32(ctx, 31, 0x5AEFF8u);
    ctx->pc = 0x5AEFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AEFF0u;
    // 0x5aeff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AED98u, 0x5AEFF0u, 0x5AEFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AEFF8u;
label_5aeff8:
    // 0x5aeff8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5aeff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5aeffc:
    // 0x5aeffc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5aeffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5af000:
    // 0x5af000: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5af000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5af004:
    // 0x5af004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5af004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5af008:
    // 0x5af008: 0x3e00008  jr          $ra
label_5af00c:
    if (ctx->pc == 0x5AF00Cu) {
        ctx->pc = 0x5AF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF008u;
        // 0x5af00c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF010u;
        goto label_fallthrough_0x5af008;
    }
    ctx->pc = 0x5AF008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF008u;
        // 0x5af00c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5af008:
    ctx->pc = 0x5AF010u;
}
