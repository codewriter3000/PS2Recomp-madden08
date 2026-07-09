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

// Function: FUN_00790da8
// Address: 0x790da8 - 0x790f18
void FUN_00790da8_0x790da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790da8_0x790da8");
#endif

    ctx->pc = 0x790da8u;

    // 0x790da8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x790da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790dac: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x790dacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790db0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x790db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x790db4: 0x15050005  bne         $t0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x790DB4u;
    {
        const bool branch_taken_0x790db4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        ctx->pc = 0x790DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790DB4u;
        // 0x790db8: 0xa0c00044  sb          $zero, 0x44($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790db4) {
            ctx->pc = 0x790DCCu;
            goto label_790dcc;
        }
    }
    ctx->pc = 0x790DBCu;
    // 0x790dbc: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x790dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x790dc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x790dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x790dc4: 0xa4c20046  sh          $v0, 0x46($a2)
    ctx->pc = 0x790dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x790dc8: 0xa0c30044  sb          $v1, 0x44($a2)
    ctx->pc = 0x790dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 3));
label_790dcc:
    // 0x790dcc: 0x90c20044  lbu         $v0, 0x44($a2)
    ctx->pc = 0x790dccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x790dd0: 0x24c30046  addiu       $v1, $a2, 0x46
    ctx->pc = 0x790dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 70));
    // 0x790dd4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x790dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790dd8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x790dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x790ddc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x790ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x790de0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x790de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x790de4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x790de4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x790de8: 0x90c20044  lbu         $v0, 0x44($a2)
    ctx->pc = 0x790de8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x790dec: 0x90c3002b  lbu         $v1, 0x2B($a2)
    ctx->pc = 0x790decu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 43)));
    // 0x790df0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x790df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x790df4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x790DF4u;
    {
        const bool branch_taken_0x790df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x790DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790DF4u;
        // 0x790df8: 0xa0c20044  sb          $v0, 0x44($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790df4) {
            ctx->pc = 0x790E44u;
            goto label_790e44;
        }
    }
    ctx->pc = 0x790DFCu;
    // 0x790dfc: 0x5505000a  bnel        $t0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x790DFCu;
    {
        const bool branch_taken_0x790dfc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        if (branch_taken_0x790dfc) {
            ctx->pc = 0x790E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790DFCu;
            // 0x790e00: 0x90c20044  lbu         $v0, 0x44($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790E28u;
            goto label_790e28;
        }
    }
    ctx->pc = 0x790E04u;
    // 0x790e04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x790e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x790e08: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x790e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x790e0c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x790e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x790e10: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x790e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x790e14: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x790e14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x790e18: 0x90c30044  lbu         $v1, 0x44($a2)
    ctx->pc = 0x790e18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x790e1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x790e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x790e20: 0xa0c30044  sb          $v1, 0x44($a2)
    ctx->pc = 0x790e20u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 3));
    // 0x790e24: 0x90c20044  lbu         $v0, 0x44($a2)
    ctx->pc = 0x790e24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
label_790e28:
    // 0x790e28: 0x24040120  addiu       $a0, $zero, 0x120
    ctx->pc = 0x790e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x790e2c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x790e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x790e30: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x790e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x790e34: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x790e34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x790e38: 0x90c30044  lbu         $v1, 0x44($a2)
    ctx->pc = 0x790e38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x790e3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x790e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x790e40: 0xa0c30044  sb          $v1, 0x44($a2)
    ctx->pc = 0x790e40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 3));
label_790e44:
    // 0x790e44: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x790e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x790e48: 0x15020009  bne         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x790E48u;
    {
        const bool branch_taken_0x790e48 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x790E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790E48u;
        // 0x790e4c: 0x90c20044  lbu         $v0, 0x44($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790e48) {
            ctx->pc = 0x790E70u;
            goto label_790e70;
        }
    }
    ctx->pc = 0x790E50u;
    // 0x790e50: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x790e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x790e54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x790e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x790e58: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x790e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x790e5c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x790e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x790e60: 0x90c30044  lbu         $v1, 0x44($a2)
    ctx->pc = 0x790e60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x790e64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x790e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x790e68: 0xa0c30044  sb          $v1, 0x44($a2)
    ctx->pc = 0x790e68u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 3));
    // 0x790e6c: 0x90c20044  lbu         $v0, 0x44($a2)
    ctx->pc = 0x790e6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
label_790e70:
    // 0x790e70: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x790e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x790e74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x790e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x790e78: 0x2d050009  sltiu       $a1, $t0, 0x9
    ctx->pc = 0x790e78u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x790e7c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x790e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x790e80: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x790e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x790e84: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x790e84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x790e88: 0xa0c40041  sb          $a0, 0x41($a2)
    ctx->pc = 0x790e88u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 65), (uint8_t)GPR_U32(ctx, 4));
    // 0x790e8c: 0x90c20044  lbu         $v0, 0x44($a2)
    ctx->pc = 0x790e8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x790e90: 0xa0c00040  sb          $zero, 0x40($a2)
    ctx->pc = 0x790e90u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x790e94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x790e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x790e98: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x790E98u;
    {
        const bool branch_taken_0x790e98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x790E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790E98u;
        // 0x790e9c: 0xa0c20044  sb          $v0, 0x44($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 68), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790e98) {
            ctx->pc = 0x790EE8u;
            goto label_790ee8;
        }
    }
    ctx->pc = 0x790EA0u;
    // 0x790ea0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x790ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x790ea4: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x790ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x790ea8: 0x2442f680  addiu       $v0, $v0, -0x980
    ctx->pc = 0x790ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964864));
    // 0x790eac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x790eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x790eb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x790eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x790eb4: 0x800008  jr          $a0
    ctx->pc = 0x790EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x790EBCu: goto label_790ebc;
            case 0x790EC4u: goto label_790ec4;
            case 0x790ECCu: goto label_790ecc;
            case 0x790EE0u: goto label_790ee0;
            case 0x790EE8u: goto label_790ee8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790EB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x790EBCu;
label_790ebc:
    // 0x790ebc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x790EBCu;
    {
        const bool branch_taken_0x790ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790EBCu;
        // 0x790ec0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790ebc) {
            ctx->pc = 0x790EE4u;
            goto label_790ee4;
        }
    }
    ctx->pc = 0x790EC4u;
label_790ec4:
    // 0x790ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x790EC4u;
    {
        const bool branch_taken_0x790ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790EC4u;
        // 0x790ec8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790ec4) {
            ctx->pc = 0x790ED0u;
            goto label_790ed0;
        }
    }
    ctx->pc = 0x790ECCu;
label_790ecc:
    // 0x790ecc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x790eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_790ed0:
    // 0x790ed0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x790ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x790ed4: 0xa0c2003f  sb          $v0, 0x3F($a2)
    ctx->pc = 0x790ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 63), (uint8_t)GPR_U32(ctx, 2));
    // 0x790ed8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x790ED8u;
    {
        const bool branch_taken_0x790ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790ED8u;
        // 0x790edc: 0xa0c30041  sb          $v1, 0x41($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 65), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790ed8) {
            ctx->pc = 0x790EE8u;
            goto label_790ee8;
        }
    }
    ctx->pc = 0x790EE0u;
label_790ee0:
    // 0x790ee0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x790ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_790ee4:
    // 0x790ee4: 0xa0c2003f  sb          $v0, 0x3F($a2)
    ctx->pc = 0x790ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 63), (uint8_t)GPR_U32(ctx, 2));
label_790ee8:
    // 0x790ee8: 0x94c50026  lhu         $a1, 0x26($a2)
    ctx->pc = 0x790ee8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 38)));
    // 0x790eec: 0x94c40028  lhu         $a0, 0x28($a2)
    ctx->pc = 0x790eecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x790ef0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x790ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x790ef4: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x790EF4u;
    {
        const bool branch_taken_0x790ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x790EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790EF4u;
        // 0x790ef8: 0x34028ca0  ori         $v0, $zero, 0x8CA0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x790ef4) {
            ctx->pc = 0x790F10u;
            goto label_790f10;
        }
    }
    ctx->pc = 0x790EFCu;
    // 0x790efc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x790EFCu;
    {
        const bool branch_taken_0x790efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x790efc) {
            ctx->pc = 0x790F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790EFCu;
            // 0x790f00: 0xa4c50028  sh          $a1, 0x28($a2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790F10u;
            goto label_790f10;
        }
    }
    ctx->pc = 0x790F04u;
    // 0x790f04: 0x24025dc0  addiu       $v0, $zero, 0x5DC0
    ctx->pc = 0x790f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    // 0x790f08: 0x54820001  bnel        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x790F08u;
    {
        const bool branch_taken_0x790f08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x790f08) {
            ctx->pc = 0x790F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790F08u;
            // 0x790f0c: 0xa4c50028  sh          $a1, 0x28($a2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790F10u;
            goto label_790f10;
        }
    }
    ctx->pc = 0x790F10u;
label_790f10:
    // 0x790f10: 0x3e00008  jr          $ra
    ctx->pc = 0x790F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790F10u;
        // 0x790f14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790F18u;
}
