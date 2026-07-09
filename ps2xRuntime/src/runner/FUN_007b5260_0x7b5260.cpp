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

// Function: FUN_007b5260
// Address: 0x7b5260 - 0x7b5360
void FUN_007b5260_0x7b5260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b5260_0x7b5260");
#endif

    ctx->pc = 0x7b5260u;

    // 0x7b5260: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x7b5260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x7b5264: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7b5264u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5268: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x7B5268u;
    {
        const bool branch_taken_0x7b5268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5268u;
        // 0x7b526c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5268) {
            ctx->pc = 0x7B532Cu;
            goto label_7b532c;
        }
    }
    ctx->pc = 0x7B5270u;
    // 0x7b5270: 0x4e30018  bgezl       $a3, . + 4 + (0x18 << 2)
    ctx->pc = 0x7B5270u;
    {
        const bool branch_taken_0x7b5270 = (GPR_S32(ctx, 7) >= 0);
        if (branch_taken_0x7b5270) {
            ctx->pc = 0x7B5274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5270u;
            // 0x7b5274: 0x8ca20010  lw          $v0, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B52D4u;
            goto label_7b52d4;
        }
    }
    ctx->pc = 0x7B5278u;
    // 0x7b5278: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7b5278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7b527c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b527cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b5280: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x7b5280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x7b5284: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7b5284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7b5288: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x7b5288u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x7b528c: 0x3484fffb  ori         $a0, $a0, 0xFFFB
    ctx->pc = 0x7b528cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65531);
    // 0x7b5290: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x7b5290u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x7b5294: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b5294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b5298: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b5298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b529c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7b529cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7b52a0: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x7b52a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x7b52a4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7b52a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b52a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b52a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b52ac: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7b52acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7b52b0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7b52b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7b52b4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7b52b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7b52b8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b52b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b52bc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7b52bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7b52c0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7b52c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7b52c4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7b52c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b52c8: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x7b52c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x7b52cc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7B52CCu;
    {
        const bool branch_taken_0x7b52cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B52CCu;
        // 0x7b52d0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b52cc) {
            ctx->pc = 0x7B5344u;
            goto label_7b5344;
        }
    }
    ctx->pc = 0x7B52D4u;
label_7b52d4:
    // 0x7b52d4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b52d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b52d8: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x7b52d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x7b52dc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7b52dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7b52e0: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x7b52e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x7b52e4: 0x3484fff7  ori         $a0, $a0, 0xFFF7
    ctx->pc = 0x7b52e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65527);
    // 0x7b52e8: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x7b52e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
    // 0x7b52ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b52ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b52f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b52f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b52f4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7b52f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7b52f8: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x7b52f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x7b52fc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7b52fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b5300: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b5300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b5304: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7b5304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7b5308: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7b5308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7b530c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7b530cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7b5310: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b5310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b5314: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7b5314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7b5318: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7b5318u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7b531c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7b531cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b5320: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x7b5320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x7b5324: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B5324u;
    {
        const bool branch_taken_0x7b5324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5324u;
        // 0x7b5328: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5324) {
            ctx->pc = 0x7B5344u;
            goto label_7b5344;
        }
    }
    ctx->pc = 0x7B532Cu;
label_7b532c:
    // 0x7b532c: 0xad060030  sw          $a2, 0x30($t0)
    ctx->pc = 0x7b532cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 6));
    // 0x7b5330: 0xacc60010  sw          $a2, 0x10($a2)
    ctx->pc = 0x7b5330u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 6));
    // 0x7b5334: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7b5334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b5338: 0xacc6000c  sw          $a2, 0xC($a2)
    ctx->pc = 0x7b5338u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 6));
    // 0x7b533c: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x7b533cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x7b5340: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x7b5340u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_7b5344:
    // 0x7b5344: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7b5344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b5348: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x7b5348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x7b534c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x7b534cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x7b5350: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x7b5350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7b5354: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b5354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b5358: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5358u;
        // 0x7b535c: 0xad030004  sw          $v1, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5360u;
}
