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

// Function: sub_0080FD38
// Address: 0x80fd38 - 0x80fea8
void sub_0080FD38_0x80fd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080FD38_0x80fd38");
#endif

    switch (ctx->pc) {
        case 0x80fda8u: goto label_80fda8;
        case 0x80fdf8u: goto label_80fdf8;
        case 0x80fe58u: goto label_80fe58;
        default: break;
    }

    ctx->pc = 0x80fd38u;

    // 0x80fd38: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x80fd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x80fd3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80fd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80fd40: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x80fd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x80fd44: 0x3442ff80  ori         $v0, $v0, 0xFF80
    ctx->pc = 0x80fd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65408);
    // 0x80fd48: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x80fd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x80fd4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80fd4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fd50: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x80fd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x80fd54: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x80fd54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fd58: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x80fd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x80fd5c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x80fd5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fd60: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x80fd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x80fd64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x80fd64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fd68: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x80fd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x80fd6c: 0x30f700ff  andi        $s7, $a3, 0xFF
    ctx->pc = 0x80fd6cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x80fd70: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x80fd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x80fd74: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x80fd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x80fd78: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x80fd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x80fd7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80fd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80fd80: 0x8ea80000  lw          $t0, 0x0($s5)
    ctx->pc = 0x80fd80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x80fd84: 0x8eb1000c  lw          $s1, 0xC($s5)
    ctx->pc = 0x80fd84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x80fd88: 0x2503007f  addiu       $v1, $t0, 0x7F
    ctx->pc = 0x80fd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 127));
    // 0x80fd8c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x80fd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x80fd90: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x80FD90u;
    {
        const bool branch_taken_0x80fd90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FD90u;
        // 0x80fd94: 0x624024  and         $t0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fd90) {
            ctx->pc = 0x80FE74u;
            goto label_80fe74;
        }
    }
    ctx->pc = 0x80FD98u;
    // 0x80fd98: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x80fd98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fd9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x80fd9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fda0: 0x3c1e0080  lui         $fp, 0x80
    ctx->pc = 0x80fda0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)128 << 16));
    // 0x80fda4: 0x0  nop
    ctx->pc = 0x80fda4u;
    // NOP
label_80fda8:
    // 0x80fda8: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x80fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x80fdac: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x80fdacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x80fdb0: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x80fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x80fdb4: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x80fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x80fdb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80fdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x80fdbc: 0x545e0028  bnel        $v0, $fp, . + 4 + (0x28 << 2)
    ctx->pc = 0x80FDBCu;
    {
        const bool branch_taken_0x80fdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x80fdbc) {
            ctx->pc = 0x80FDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80FDBCu;
            // 0x80fdc0: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80FE60u;
            goto label_80fe60;
        }
    }
    ctx->pc = 0x80FDC4u;
    // 0x80fdc4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x80fdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80fdc8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x80fdc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x80fdcc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x80FDCCu;
    {
        const bool branch_taken_0x80fdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FDCCu;
        // 0x80fdd0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fdcc) {
            ctx->pc = 0x80FE00u;
            goto label_80fe00;
        }
    }
    ctx->pc = 0x80FDD4u;
    // 0x80fdd4: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x80fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x80fdd8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x80fdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fddc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x80fddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fde0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x80fde4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x80fde4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fde8: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x80fde8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x80fdec: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x80fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x80fdf0: 0xc203de4  jal         func_80F790
    ctx->pc = 0x80FDF0u;
    SET_GPR_U32(ctx, 31, 0x80FDF8u);
    ctx->pc = 0x80FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FDF0u;
    // 0x80fdf4: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F790u, 0x80FDF0u, 0x80FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FDF8u;
label_80fdf8:
    // 0x80fdf8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x80FDF8u;
    {
        const bool branch_taken_0x80fdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FDF8u;
        // 0x80fdfc: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fdf8) {
            ctx->pc = 0x80FE5Cu;
            goto label_80fe5c;
        }
    }
    ctx->pc = 0x80FE00u;
label_80fe00:
    // 0x80fe00: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x80FE00u;
    {
        const bool branch_taken_0x80fe00 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FE00u;
        // 0x80fe04: 0x8ea50008  lw          $a1, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fe00) {
            ctx->pc = 0x80FE30u;
            goto label_80fe30;
        }
    }
    ctx->pc = 0x80FE08u;
    // 0x80fe08: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x80fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x80fe0c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x80fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x80fe10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80fe14: 0x14680007  bne         $v1, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x80FE14u;
    {
        const bool branch_taken_0x80fe14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x80FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FE14u;
        // 0x80fe18: 0x2c51021  addu        $v0, $s6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fe14) {
            ctx->pc = 0x80FE34u;
            goto label_80fe34;
        }
    }
    ctx->pc = 0x80FE1Cu;
    // 0x80fe1c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x80fe1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fe20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x80fe20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fe24: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x80fe24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80fe28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x80FE28u;
    {
        const bool branch_taken_0x80fe28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FE28u;
        // 0x80fe2c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fe28) {
            ctx->pc = 0x80FE50u;
            goto label_80fe50;
        }
    }
    ctx->pc = 0x80FE30u;
label_80fe30:
    // 0x80fe30: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x80fe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
label_80fe34:
    // 0x80fe34: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x80fe34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fe38: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x80fe38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x80fe3c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x80fe3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fe40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80fe40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fe44: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x80fe44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fe48: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x80fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x80fe4c: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x80fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_80fe50:
    // 0x80fe50: 0xc2041d0  jal         func_810740
    ctx->pc = 0x80FE50u;
    SET_GPR_U32(ctx, 31, 0x80FE58u);
    ctx->pc = 0x810740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810740u, 0x80FE50u, 0x80FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FE58u;
label_80fe58:
    // 0x80fe58: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80fe58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80fe5c:
    // 0x80fe5c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x80fe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_80fe60:
    // 0x80fe60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x80fe60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x80fe64: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x80fe64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x80fe68: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x80fe68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80fe6c: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x80FE6Cu;
    {
        const bool branch_taken_0x80fe6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FE6Cu;
        // 0x80fe70: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80fe6c) {
            ctx->pc = 0x80FDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80fda8;
        }
    }
    ctx->pc = 0x80FE74u;
label_80fe74:
    // 0x80fe74: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x80fe74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x80fe78: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x80fe78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x80fe7c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x80fe7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x80fe80: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x80fe80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x80fe84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x80fe84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80fe88: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x80fe88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80fe8c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x80fe8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80fe90: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x80fe90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80fe94: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x80fe94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80fe98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80fe98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80fe9c: 0x3e00008  jr          $ra
    ctx->pc = 0x80FE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FE9Cu;
        // 0x80fea0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80FE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80FEA4u;
    // 0x80fea4: 0x0  nop
    ctx->pc = 0x80fea4u;
    // NOP
}
