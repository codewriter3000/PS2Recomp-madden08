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

// Function: sub_004CEF38
// Address: 0x4cef38 - 0x4cf098
void sub_004CEF38_0x4cef38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CEF38_0x4cef38");
#endif

    switch (ctx->pc) {
        case 0x4cefd8u: goto label_4cefd8;
        default: break;
    }

    ctx->pc = 0x4cef38u;

    // 0x4cef38: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x4cef38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4cef3c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x4cef3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4cef40: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x4cef40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cef44: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x4cef44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4cef48: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x4cef48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4cef4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4cef4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4cef50: 0x168500b  movn        $t2, $t3, $t0
    ctx->pc = 0x4cef50u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 11));
    // 0x4cef54: 0xc2480b  movn        $t1, $a2, $v0
    ctx->pc = 0x4cef54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
    // 0x4cef58: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x4cef58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4cef5c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x4cef5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4cef60: 0x4500b  movn        $t2, $zero, $a0
    ctx->pc = 0x4cef60u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 0));
    // 0x4cef64: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x4CEF64u;
    {
        const bool branch_taken_0x4cef64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEF64u;
        // 0x4cef68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cef64) {
            ctx->pc = 0x4CEF98u;
            goto label_4cef98;
        }
    }
    ctx->pc = 0x4CEF6Cu;
    // 0x4cef6c: 0x5122000a  beql        $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CEF6Cu;
    {
        const bool branch_taken_0x4cef6c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x4cef6c) {
            ctx->pc = 0x4CEF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CEF6Cu;
            // 0x4cef70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CEF98u;
            goto label_4cef98;
        }
    }
    ctx->pc = 0x4CEF74u;
    // 0x4cef74: 0x51200008  beql        $t1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CEF74u;
    {
        const bool branch_taken_0x4cef74 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cef74) {
            ctx->pc = 0x4CEF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CEF74u;
            // 0x4cef78: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CEF98u;
            goto label_4cef98;
        }
    }
    ctx->pc = 0x4CEF7Cu;
    // 0x4cef7c: 0x112b0005  beq         $t1, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEF7Cu;
    {
        const bool branch_taken_0x4cef7c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 11));
        ctx->pc = 0x4CEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEF7Cu;
        // 0x4cef80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cef7c) {
            ctx->pc = 0x4CEF94u;
            goto label_4cef94;
        }
    }
    ctx->pc = 0x4CEF84u;
    // 0x4cef84: 0x51220004  beql        $t1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CEF84u;
    {
        const bool branch_taken_0x4cef84 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x4cef84) {
            ctx->pc = 0x4CEF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CEF84u;
            // 0x4cef88: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CEF98u;
            goto label_4cef98;
        }
    }
    ctx->pc = 0x4CEF8Cu;
    // 0x4cef8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4CEF8Cu;
    {
        const bool branch_taken_0x4cef8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEF8Cu;
        // 0x4cef90: 0x2463ffcf  addiu       $v1, $v1, -0x31 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967247));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cef8c) {
            ctx->pc = 0x4CEF9Cu;
            goto label_4cef9c;
        }
    }
    ctx->pc = 0x4CEF94u;
label_4cef94:
    // 0x4cef94: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x4cef94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4cef98:
    // 0x4cef98: 0x2463ffcf  addiu       $v1, $v1, -0x31
    ctx->pc = 0x4cef98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967247));
label_4cef9c:
    // 0x4cef9c: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x4cef9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x4cefa0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4CEFA0u;
    {
        const bool branch_taken_0x4cefa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEFA0u;
        // 0x4cefa4: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cefa0) {
            ctx->pc = 0x4CF070u;
            goto label_4cf070;
        }
    }
    ctx->pc = 0x4CEFA8u;
    // 0x4cefa8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4cefa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4cefac: 0x24420dc0  addiu       $v0, $v0, 0xDC0
    ctx->pc = 0x4cefacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3520));
    // 0x4cefb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4cefb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4cefb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4cefb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cefb8: 0x800008  jr          $a0
    ctx->pc = 0x4CEFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4CEFC0u: goto label_4cefc0;
            case 0x4CEFE4u: goto label_4cefe4;
            case 0x4CF000u: goto label_4cf000;
            case 0x4CF01Cu: goto label_4cf01c;
            case 0x4CF038u: goto label_4cf038;
            case 0x4CF054u: goto label_4cf054;
            case 0x4CF070u: goto label_4cf070;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CEFB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4CEFC0u;
label_4cefc0:
    // 0x4cefc0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4cefc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4cefc4: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x4cefc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4cefc8: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x4cefc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4cefcc: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x4cefccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4cefd0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4cefd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4cefd4: 0x2442ad28  addiu       $v0, $v0, -0x52D8
    ctx->pc = 0x4cefd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946088));
label_4cefd8:
    // 0x4cefd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4cefd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4cefdc: 0x3e00008  jr          $ra
    ctx->pc = 0x4CEFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CEFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEFDCu;
        // 0x4cefe0: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CEFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CEFE4u;
label_4cefe4:
    // 0x4cefe4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4cefe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4cefe8: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x4cefe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4cefec: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x4cefecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ceff0: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x4ceff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4ceff4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4ceff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4ceff8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x4CEFF8u;
    {
        const bool branch_taken_0x4ceff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEFF8u;
        // 0x4ceffc: 0x2442ae90  addiu       $v0, $v0, -0x5170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceff8) {
            ctx->pc = 0x4CEFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cefd8;
        }
    }
    ctx->pc = 0x4CF000u;
label_4cf000:
    // 0x4cf000: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4cf000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4cf004: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x4cf004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4cf008: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x4cf008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4cf00c: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x4cf00cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4cf010: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4cf010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4cf014: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x4CF014u;
    {
        const bool branch_taken_0x4cf014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF014u;
        // 0x4cf018: 0x2442b160  addiu       $v0, $v0, -0x4EA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf014) {
            ctx->pc = 0x4CEFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cefd8;
        }
    }
    ctx->pc = 0x4CF01Cu;
label_4cf01c:
    // 0x4cf01c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4cf01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4cf020: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x4cf020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4cf024: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x4cf024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4cf028: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x4cf028u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4cf02c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4cf02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4cf030: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x4CF030u;
    {
        const bool branch_taken_0x4cf030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF030u;
        // 0x4cf034: 0x2442b430  addiu       $v0, $v0, -0x4BD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf030) {
            ctx->pc = 0x4CEFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cefd8;
        }
    }
    ctx->pc = 0x4CF038u;
label_4cf038:
    // 0x4cf038: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4cf038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4cf03c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x4cf03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4cf040: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x4cf040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4cf044: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x4cf044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4cf048: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4cf048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4cf04c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x4CF04Cu;
    {
        const bool branch_taken_0x4cf04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF04Cu;
        // 0x4cf050: 0x2442aff8  addiu       $v0, $v0, -0x5008 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf04c) {
            ctx->pc = 0x4CEFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cefd8;
        }
    }
    ctx->pc = 0x4CF054u;
label_4cf054:
    // 0x4cf054: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4cf054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4cf058: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x4cf058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4cf05c: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x4cf05cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4cf060: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x4cf060u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4cf064: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4cf064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4cf068: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x4CF068u;
    {
        const bool branch_taken_0x4cf068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF068u;
        // 0x4cf06c: 0x2442b2c8  addiu       $v0, $v0, -0x4D38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf068) {
            ctx->pc = 0x4CEFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cefd8;
        }
    }
    ctx->pc = 0x4CF070u;
label_4cf070:
    // 0x4cf070: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4cf070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4cf074: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x4cf074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4cf078: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x4cf078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4cf07c: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x4cf07cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4cf080: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4cf080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4cf084: 0x2442ad28  addiu       $v0, $v0, -0x52D8
    ctx->pc = 0x4cf084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946088));
    // 0x4cf088: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4cf088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4cf08c: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF08Cu;
        // 0x4cf090: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF094u;
    // 0x4cf094: 0x0  nop
    ctx->pc = 0x4cf094u;
    // NOP
}
