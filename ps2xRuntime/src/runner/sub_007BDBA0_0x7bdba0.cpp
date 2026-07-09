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

// Function: sub_007BDBA0
// Address: 0x7bdba0 - 0x7bdcb0
void sub_007BDBA0_0x7bdba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BDBA0_0x7bdba0");
#endif

    ctx->pc = 0x7bdba0u;

    // 0x7bdba0: 0x8f881c40  lw          $t0, 0x1C40($gp)
    ctx->pc = 0x7bdba0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7bdba4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7bdba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bdba8: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7bdba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7bdbac: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7bdbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7bdbb0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x7bdbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7bdbb4: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x7bdbb4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdbb8: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x7bdbb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7bdbbc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7bdbbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7bdbc0: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x7bdbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7bdbc4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x7bdbc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdbc8: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x7bdbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x7bdbcc: 0xfd220000  sd          $v0, 0x0($t1)
    ctx->pc = 0x7bdbccu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 2));
    // 0x7bdbd0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7bdbd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7bdbd4: 0xfd230008  sd          $v1, 0x8($t1)
    ctx->pc = 0x7bdbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 3));
    // 0x7bdbd8: 0xfd040008  sd          $a0, 0x8($t0)
    ctx->pc = 0x7bdbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 4));
    // 0x7bdbdc: 0xfd000000  sd          $zero, 0x0($t0)
    ctx->pc = 0x7bdbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 0));
    // 0x7bdbe0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7bdbe0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7bdbe4: 0xfd070000  sd          $a3, 0x0($t0)
    ctx->pc = 0x7bdbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 7));
    // 0x7bdbe8: 0xfd050008  sd          $a1, 0x8($t0)
    ctx->pc = 0x7bdbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 5));
    // 0x7bdbec: 0x8cc279a0  lw          $v0, 0x79A0($a2)
    ctx->pc = 0x7bdbecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9579A0u));
    // 0x7bdbf0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x7bdbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x7bdbf4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BDBF4u;
    {
        const bool branch_taken_0x7bdbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDBF4u;
        // 0x7bdbf8: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdbf4) {
            ctx->pc = 0x7BDC0Cu;
            goto label_7bdc0c;
        }
    }
    ctx->pc = 0x7BDBFCu;
    // 0x7bdbfc: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x7bdbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x7bdc00: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x7bdc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x7bdc04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BDC04u;
    {
        const bool branch_taken_0x7bdc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDC04u;
        // 0x7bdc08: 0x24030047  addiu       $v1, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdc04) {
            ctx->pc = 0x7BDC18u;
            goto label_7bdc18;
        }
    }
    ctx->pc = 0x7BDC0Cu;
label_7bdc0c:
    // 0x7bdc0c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x7bdc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x7bdc10: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x7bdc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x7bdc14: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x7bdc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_7bdc18:
    // 0x7bdc18: 0xfd020000  sd          $v0, 0x0($t0)
    ctx->pc = 0x7bdc18u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 2));
    // 0x7bdc1c: 0xfd030008  sd          $v1, 0x8($t0)
    ctx->pc = 0x7bdc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 3));
    // 0x7bdc20: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7bdc20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7bdc24: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7bdc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7bdc28: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7bdc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7bdc2c: 0xfd020000  sd          $v0, 0x0($t0)
    ctx->pc = 0x7bdc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 2));
    // 0x7bdc30: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x7bdc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7bdc34: 0xfd030008  sd          $v1, 0x8($t0)
    ctx->pc = 0x7bdc34u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 3));
    // 0x7bdc38: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7bdc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7bdc3c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7bdc3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7bdc40: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x7bdc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7bdc44: 0xfd040000  sd          $a0, 0x0($t0)
    ctx->pc = 0x7bdc44u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 4));
    // 0x7bdc48: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x7bdc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x7bdc4c: 0xfd020008  sd          $v0, 0x8($t0)
    ctx->pc = 0x7bdc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 2));
    // 0x7bdc50: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7bdc50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x7bdc54: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7bdc54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7bdc58: 0x3c065000  lui         $a2, 0x5000
    ctx->pc = 0x7bdc58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20480 << 16));
    // 0x7bdc5c: 0xfd030008  sd          $v1, 0x8($t0)
    ctx->pc = 0x7bdc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 3));
    // 0x7bdc60: 0xfd050000  sd          $a1, 0x0($t0)
    ctx->pc = 0x7bdc60u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 5));
    // 0x7bdc64: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7bdc64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7bdc68: 0x10a1823  subu        $v1, $t0, $t2
    ctx->pc = 0x7bdc68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x7bdc6c: 0x1091023  subu        $v0, $t0, $t1
    ctx->pc = 0x7bdc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x7bdc70: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7bdc70u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7bdc74: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7bdc74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7bdc78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bdc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bdc7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bdc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7bdc80: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x7bdc80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7bdc84: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7bdc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7bdc88: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7bdc88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7bdc8c: 0xa5220000  sh          $v0, 0x0($t1)
    ctx->pc = 0x7bdc8cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7bdc90: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7bdc90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7bdc94: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x7bdc94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x7bdc98: 0xad43000c  sw          $v1, 0xC($t2)
    ctx->pc = 0x7bdc98u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 3));
    // 0x7bdc9c: 0xfd440000  sd          $a0, 0x0($t2)
    ctx->pc = 0x7bdc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 4));
    // 0x7bdca0: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x7bdca0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x7bdca4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BDCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDCA4u;
        // 0x7bdca8: 0xaf881c40  sw          $t0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BDCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BDCACu;
    // 0x7bdcac: 0x0  nop
    ctx->pc = 0x7bdcacu;
    // NOP
}
