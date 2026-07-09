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

// Function: sub_007B5430
// Address: 0x7b5430 - 0x7b54d0
void sub_007B5430_0x7b5430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5430_0x7b5430");
#endif

    switch (ctx->pc) {
        case 0x7b5458u: goto label_7b5458;
        case 0x7b5488u: goto label_7b5488;
        default: break;
    }

    ctx->pc = 0x7b5430u;

    // 0x7b5430: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x7b5430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x7b5434: 0x10a2001d  beq         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7B5434u;
    {
        const bool branch_taken_0x7b5434 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5434u;
        // 0x7b5438: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5434) {
            ctx->pc = 0x7B54ACu;
            goto label_7b54ac;
        }
    }
    ctx->pc = 0x7B543Cu;
    // 0x7b543c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b543cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b5440: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x7b5440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x7b5444: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B5444u;
    {
        const bool branch_taken_0x7b5444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5444u;
        // 0x7b5448: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5444) {
            ctx->pc = 0x7B547Cu;
            goto label_7b547c;
        }
    }
    ctx->pc = 0x7B544Cu;
    // 0x7b544c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7B544Cu;
    {
        const bool branch_taken_0x7b544c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B544Cu;
        // 0x7b5450: 0x8c630010  lw          $v1, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b544c) {
            ctx->pc = 0x7B54C4u;
            goto label_7b54c4;
        }
    }
    ctx->pc = 0x7B5454u;
    // 0x7b5454: 0x0  nop
    ctx->pc = 0x7b5454u;
    // NOP
label_7b5458:
    // 0x7b5458: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b5458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b545c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b545cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7b5460: 0x0  nop
    ctx->pc = 0x7b5460u;
    // NOP
    // 0x7b5464: 0x0  nop
    ctx->pc = 0x7b5464u;
    // NOP
    // 0x7b5468: 0x0  nop
    ctx->pc = 0x7b5468u;
    // NOP
    // 0x7b546c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B546Cu;
    {
        const bool branch_taken_0x7b546c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B546Cu;
        // 0x7b5470: 0x8c630010  lw          $v1, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b546c) {
            ctx->pc = 0x7B5458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5458;
        }
    }
    ctx->pc = 0x7B5474u;
    // 0x7b5474: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7B5474u;
    {
        const bool branch_taken_0x7b5474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5474) {
            ctx->pc = 0x7B54C4u;
            goto label_7b54c4;
        }
    }
    ctx->pc = 0x7B547Cu;
label_7b547c:
    // 0x7b547c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x7b547cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x7b5480: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B5480u;
    {
        const bool branch_taken_0x7b5480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5480u;
        // 0x7b5484: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5480) {
            ctx->pc = 0x7B54C4u;
            goto label_7b54c4;
        }
    }
    ctx->pc = 0x7B5488u;
label_7b5488:
    // 0x7b5488: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b5488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b548c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b548cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b5490: 0x0  nop
    ctx->pc = 0x7b5490u;
    // NOP
    // 0x7b5494: 0x0  nop
    ctx->pc = 0x7b5494u;
    // NOP
    // 0x7b5498: 0x0  nop
    ctx->pc = 0x7b5498u;
    // NOP
    // 0x7b549c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B549Cu;
    {
        const bool branch_taken_0x7b549c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B54A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B549Cu;
        // 0x7b54a0: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b549c) {
            ctx->pc = 0x7B5488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5488;
        }
    }
    ctx->pc = 0x7B54A4u;
    // 0x7b54a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B54A4u;
    {
        const bool branch_taken_0x7b54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b54a4) {
            ctx->pc = 0x7B54C4u;
            goto label_7b54c4;
        }
    }
    ctx->pc = 0x7B54ACu;
label_7b54ac:
    // 0x7b54ac: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b54acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b54b0: 0x24622c98  addiu       $v0, $v1, 0x2C98
    ctx->pc = 0x7b54b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 11416));
    // 0x7b54b4: 0xac602c98  sw          $zero, 0x2C98($v1)
    ctx->pc = 0x7b54b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x952C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x952C98u, _value); } while (0);
    // 0x7b54b8: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x7b54b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x952CA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x952CA8u, _value); } while (0);
    // 0x7b54bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b54bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b54c0: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x7b54c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x952CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x952CA4u, _value); } while (0);
label_7b54c4:
    // 0x7b54c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B54C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B54C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B54C4u;
        // 0x7b54c8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B54C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B54CCu;
    // 0x7b54cc: 0x0  nop
    ctx->pc = 0x7b54ccu;
    // NOP
}
