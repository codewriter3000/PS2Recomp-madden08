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

// Function: FUN_004dbe68
// Address: 0x4dbe68 - 0x4dbf80
void FUN_004dbe68_0x4dbe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dbe68_0x4dbe68");
#endif

    switch (ctx->pc) {
        case 0x4dbe84u: goto label_4dbe84;
        case 0x4dbe94u: goto label_4dbe94;
        case 0x4dbeb0u: goto label_4dbeb0;
        case 0x4dbebcu: goto label_4dbebc;
        case 0x4dbed0u: goto label_4dbed0;
        case 0x4dbeecu: goto label_4dbeec;
        case 0x4dbf00u: goto label_4dbf00;
        case 0x4dbf14u: goto label_4dbf14;
        case 0x4dbf24u: goto label_4dbf24;
        case 0x4dbf30u: goto label_4dbf30;
        case 0x4dbf5cu: goto label_4dbf5c;
        default: break;
    }

    ctx->pc = 0x4dbe68u;

    // 0x4dbe68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4dbe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4dbe6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4dbe6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4dbe70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4dbe70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4dbe74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4dbe74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dbe78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4dbe78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4dbe7c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DBE7Cu;
    SET_GPR_U32(ctx, 31, 0x4DBE84u);
    ctx->pc = 0x4DBE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBE7Cu;
    // 0x4dbe80: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DBE7Cu, 0x4DBE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBE84u;
label_4dbe84:
    // 0x4dbe84: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DBE84u;
    {
        const bool branch_taken_0x4dbe84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dbe84) {
            ctx->pc = 0x4DBEA8u;
            goto label_4dbea8;
        }
    }
    ctx->pc = 0x4DBE8Cu;
    // 0x4dbe8c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DBE8Cu;
    SET_GPR_U32(ctx, 31, 0x4DBE94u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DBE8Cu, 0x4DBE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBE94u;
label_4dbe94:
    // 0x4dbe94: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4dbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4dbe98: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4dbe98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4dbe9c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4dbe9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4dbea0: 0x50440009  beql        $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DBEA0u;
    {
        const bool branch_taken_0x4dbea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x4dbea0) {
            ctx->pc = 0x4DBEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBEA0u;
            // 0x4dbea4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBEC8u;
            goto label_4dbec8;
        }
    }
    ctx->pc = 0x4DBEA8u;
label_4dbea8:
    // 0x4dbea8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DBEA8u;
    SET_GPR_U32(ctx, 31, 0x4DBEB0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DBEA8u, 0x4DBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBEB0u;
label_4dbeb0:
    // 0x4dbeb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dbeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbeb4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4DBEB4u;
    SET_GPR_U32(ctx, 31, 0x4DBEBCu);
    ctx->pc = 0x4DBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBEB4u;
    // 0x4dbeb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4DBEB4u, 0x4DBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBEBCu;
label_4dbebc:
    // 0x4dbebc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4dbebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4dbec0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4DBEC0u;
    {
        const bool branch_taken_0x4dbec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4dbec0) {
            ctx->pc = 0x4DBEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBEC0u;
            // 0x4dbec4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBEC8u;
            goto label_4dbec8;
        }
    }
    ctx->pc = 0x4DBEC8u;
label_4dbec8:
    // 0x4dbec8: 0xc184302  jal         func_610C08
    ctx->pc = 0x4DBEC8u;
    SET_GPR_U32(ctx, 31, 0x4DBED0u);
    ctx->pc = 0x4DBECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBEC8u;
    // 0x4dbecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610C08u, 0x4DBEC8u, 0x4DBED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBED0u;
label_4dbed0:
    // 0x4dbed0: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4DBED0u;
    {
        const bool branch_taken_0x4dbed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBED0u;
        // 0x4dbed4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbed0) {
            ctx->pc = 0x4DBF68u;
            goto label_4dbf68;
        }
    }
    ctx->pc = 0x4DBED8u;
    // 0x4dbed8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x4dbed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4dbedc: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DBEDCu;
    {
        const bool branch_taken_0x4dbedc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4dbedc) {
            ctx->pc = 0x4DBEF0u;
            goto label_4dbef0;
        }
    }
    ctx->pc = 0x4DBEE4u;
    // 0x4dbee4: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DBEE4u;
    SET_GPR_U32(ctx, 31, 0x4DBEECu);
    ctx->pc = 0x4DBEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBEE4u;
    // 0x4dbee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DBEE4u, 0x4DBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBEECu;
label_4dbeec:
    // 0x4dbeec: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4dbeecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4dbef0:
    // 0x4dbef0: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4DBEF0u;
    {
        const bool branch_taken_0x4dbef0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBEF0u;
        // 0x4dbef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbef0) {
            ctx->pc = 0x4DBF6Cu;
            goto label_4dbf6c;
        }
    }
    ctx->pc = 0x4DBEF8u;
    // 0x4dbef8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DBEF8u;
    SET_GPR_U32(ctx, 31, 0x4DBF00u);
    ctx->pc = 0x4DBEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBEF8u;
    // 0x4dbefc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DBEF8u, 0x4DBF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBF00u;
label_4dbf00:
    // 0x4dbf00: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4dbf00u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4dbf04: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4DBF04u;
    {
        const bool branch_taken_0x4dbf04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBF04u;
        // 0x4dbf08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbf04) {
            ctx->pc = 0x4DBF6Cu;
            goto label_4dbf6c;
        }
    }
    ctx->pc = 0x4DBF0Cu;
    // 0x4dbf0c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DBF0Cu;
    SET_GPR_U32(ctx, 31, 0x4DBF14u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DBF0Cu, 0x4DBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBF14u;
label_4dbf14:
    // 0x4dbf14: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DBF14u;
    {
        const bool branch_taken_0x4dbf14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dbf14) {
            ctx->pc = 0x4DBF4Cu;
            goto label_4dbf4c;
        }
    }
    ctx->pc = 0x4DBF1Cu;
    // 0x4dbf1c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DBF1Cu;
    SET_GPR_U32(ctx, 31, 0x4DBF24u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DBF1Cu, 0x4DBF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBF24u;
label_4dbf24:
    // 0x4dbf24: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4dbf24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4dbf28: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DBF28u;
    SET_GPR_U32(ctx, 31, 0x4DBF30u);
    ctx->pc = 0x4DBF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBF28u;
    // 0x4dbf2c: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DBF28u, 0x4DBF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBF30u;
label_4dbf30:
    // 0x4dbf30: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4dbf30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4dbf34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dbf34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dbf38: 0x0  nop
    ctx->pc = 0x4dbf38u;
    // NOP
    // 0x4dbf3c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dbf3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dbf40: 0x0  nop
    ctx->pc = 0x4dbf40u;
    // NOP
    // 0x4dbf44: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DBF44u;
    {
        const bool branch_taken_0x4dbf44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dbf44) {
            ctx->pc = 0x4DBF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBF44u;
            // 0x4dbf48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBF4Cu;
            goto label_4dbf4c;
        }
    }
    ctx->pc = 0x4DBF4Cu;
label_4dbf4c:
    // 0x4dbf4c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DBF4Cu;
    {
        const bool branch_taken_0x4dbf4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBF4Cu;
        // 0x4dbf50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbf4c) {
            ctx->pc = 0x4DBF6Cu;
            goto label_4dbf6c;
        }
    }
    ctx->pc = 0x4DBF54u;
    // 0x4dbf54: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4DBF54u;
    SET_GPR_U32(ctx, 31, 0x4DBF5Cu);
    ctx->pc = 0x4DBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBF54u;
    // 0x4dbf58: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4DBF54u, 0x4DBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBF5Cu;
label_4dbf5c:
    // 0x4dbf5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4dbf5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4dbf60: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x4dbf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
    // 0x4dbf64: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4dbf64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4dbf68:
    // 0x4dbf68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4dbf68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4dbf6c:
    // 0x4dbf6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4dbf6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4dbf70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4dbf70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4dbf74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4dbf74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4dbf78: 0x3e00008  jr          $ra
    ctx->pc = 0x4DBF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DBF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBF78u;
        // 0x4dbf7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DBF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DBF80u;
}
