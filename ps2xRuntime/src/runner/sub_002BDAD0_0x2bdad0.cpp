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

// Function: sub_002BDAD0
// Address: 0x2bdad0 - 0x2bdce8
void sub_002BDAD0_0x2bdad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BDAD0_0x2bdad0");
#endif

    switch (ctx->pc) {
        case 0x2bdb5cu: goto label_2bdb5c;
        case 0x2bdb78u: goto label_2bdb78;
        case 0x2bdb84u: goto label_2bdb84;
        case 0x2bdb9cu: goto label_2bdb9c;
        case 0x2bdbb8u: goto label_2bdbb8;
        case 0x2bdbc4u: goto label_2bdbc4;
        case 0x2bdbd0u: goto label_2bdbd0;
        case 0x2bdbf0u: goto label_2bdbf0;
        case 0x2bdc04u: goto label_2bdc04;
        case 0x2bdc0cu: goto label_2bdc0c;
        case 0x2bdc2cu: goto label_2bdc2c;
        case 0x2bdc3cu: goto label_2bdc3c;
        case 0x2bdc50u: goto label_2bdc50;
        case 0x2bdc68u: goto label_2bdc68;
        case 0x2bdc8cu: goto label_2bdc8c;
        case 0x2bdc9cu: goto label_2bdc9c;
        case 0x2bdcc0u: goto label_2bdcc0;
        default: break;
    }

    ctx->pc = 0x2bdad0u;

    // 0x2bdad0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2bdad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2bdad4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bdad4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bdad8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bdad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bdadc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x2bdadcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdae0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bdae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bdae4: 0x1221821  addu        $v1, $t1, $v0
    ctx->pc = 0x2bdae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x2bdae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bdae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bdaec: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2bdaecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdaf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bdaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bdaf4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2bdaf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdaf8: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x2bdaf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bdafc: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2BDAFCu;
    {
        const bool branch_taken_0x2bdafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDAFCu;
        // 0x2bdb00: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdafc) {
            ctx->pc = 0x2BDCC8u;
            goto label_2bdcc8;
        }
    }
    ctx->pc = 0x2BDB04u;
    // 0x2bdb04: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bdb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bdb08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2bdb08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2bdb0c: 0x24424fd0  addiu       $v0, $v0, 0x4FD0
    ctx->pc = 0x2bdb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20432));
    // 0x2bdb10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bdb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bdb14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bdb14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bdb18: 0x800008  jr          $a0
    ctx->pc = 0x2BDB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BDB20u: goto label_2bdb20;
            case 0x2BDC14u: goto label_2bdc14;
            case 0x2BDC34u: goto label_2bdc34;
            case 0x2BDC44u: goto label_2bdc44;
            case 0x2BDC58u: goto label_2bdc58;
            case 0x2BDC70u: goto label_2bdc70;
            case 0x2BDC94u: goto label_2bdc94;
            case 0x2BDCA4u: goto label_2bdca4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDB18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BDB20u;
label_2bdb20:
    // 0x2bdb20: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bdb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bdb24: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2bdb24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2bdb28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bdb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bdb2c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2bdb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2bdb30: 0xa0647d2c  sb          $a0, 0x7D2C($v1)
    ctx->pc = 0x2bdb30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32044), (uint8_t)GPR_U32(ctx, 4));
    // 0x2bdb34: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bdb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bdb38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2bdb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bdb3c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bdb3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bdb40: 0xa4407bde  sh          $zero, 0x7BDE($v0)
    ctx->pc = 0x2bdb40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 31710), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bdb44: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2BDB44u;
    {
        const bool branch_taken_0x2bdb44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDB44u;
        // 0x2bdb48: 0xa4407be2  sh          $zero, 0x7BE2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 31714), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdb44) {
            ctx->pc = 0x2BDB8Cu;
            goto label_2bdb8c;
        }
    }
    ctx->pc = 0x2BDB4Cu;
    // 0x2bdb4c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x2bdb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x2bdb50: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x2bdb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bdb54: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x2BDB54u;
    SET_GPR_U32(ctx, 31, 0x2BDB5Cu);
    ctx->pc = 0x2BDB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB54u;
    // 0x2bdb58: 0x24842058  addiu       $a0, $a0, 0x2058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x2BDB54u, 0x2BDB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB5Cu;
label_2bdb5c:
    // 0x2bdb5c: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bdb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bdb60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bdb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdb64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bdb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdb68: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x2bdb68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x2bdb6c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2bdb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2bdb70: 0xc16a34c  jal         func_5A8D30
    ctx->pc = 0x2BDB70u;
    SET_GPR_U32(ctx, 31, 0x2BDB78u);
    ctx->pc = 0x2BDB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB70u;
    // 0x2bdb74: 0x90677d2d  lbu         $a3, 0x7D2D($v1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8D30u, 0x2BDB70u, 0x2BDB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB78u;
label_2bdb78:
    // 0x2bdb78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bdb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdb7c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x2BDB7Cu;
    SET_GPR_U32(ctx, 31, 0x2BDB84u);
    ctx->pc = 0x2BDB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB7Cu;
    // 0x2bdb80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x2BDB7Cu, 0x2BDB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB84u;
label_2bdb84:
    // 0x2bdb84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BDB84u;
    {
        const bool branch_taken_0x2bdb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDB84u;
        // 0x2bdb88: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdb84) {
            ctx->pc = 0x2BDBC8u;
            goto label_2bdbc8;
        }
    }
    ctx->pc = 0x2BDB8Cu;
label_2bdb8c:
    // 0x2bdb8c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x2bdb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x2bdb90: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x2bdb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bdb94: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x2BDB94u;
    SET_GPR_U32(ctx, 31, 0x2BDB9Cu);
    ctx->pc = 0x2BDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDB94u;
    // 0x2bdb98: 0x24842058  addiu       $a0, $a0, 0x2058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x2BDB94u, 0x2BDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDB9Cu;
label_2bdb9c:
    // 0x2bdb9c: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bdb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bdba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bdba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdba4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bdba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdba8: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x2bdba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2bdbac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2bdbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2bdbb0: 0xc16a34c  jal         func_5A8D30
    ctx->pc = 0x2BDBB0u;
    SET_GPR_U32(ctx, 31, 0x2BDBB8u);
    ctx->pc = 0x2BDBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDBB0u;
    // 0x2bdbb4: 0x90677d2d  lbu         $a3, 0x7D2D($v1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8D30u, 0x2BDBB0u, 0x2BDBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDBB8u;
label_2bdbb8:
    // 0x2bdbb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bdbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdbbc: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x2BDBBCu;
    SET_GPR_U32(ctx, 31, 0x2BDBC4u);
    ctx->pc = 0x2BDBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDBBCu;
    // 0x2bdbc0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x2BDBBCu, 0x2BDBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDBC4u;
label_2bdbc4:
    // 0x2bdbc4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2bdbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2bdbc8:
    // 0x2bdbc8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x2BDBC8u;
    SET_GPR_U32(ctx, 31, 0x2BDBD0u);
    ctx->pc = 0x2BDBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDBC8u;
    // 0x2bdbcc: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x2BDBC8u, 0x2BDBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDBD0u;
label_2bdbd0:
    // 0x2bdbd0: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bdbd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bdbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bdbd8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2bdbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bdbdc: 0x90437d2e  lbu         $v1, 0x7D2E($v0)
    ctx->pc = 0x2bdbdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32046)));
    // 0x2bdbe0: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BDBE0u;
    {
        const bool branch_taken_0x2bdbe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2bdbe0) {
            ctx->pc = 0x2BDBFCu;
            goto label_2bdbfc;
        }
    }
    ctx->pc = 0x2BDBE8u;
    // 0x2bdbe8: 0xc0af48a  jal         func_2BD228
    ctx->pc = 0x2BDBE8u;
    SET_GPR_U32(ctx, 31, 0x2BDBF0u);
    ctx->pc = 0x2BD228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD228u, 0x2BDBE8u, 0x2BDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDBF0u;
label_2bdbf0:
    // 0x2bdbf0: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bdbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bdbf4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2bdbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2bdbf8: 0xa0627bf2  sb          $v0, 0x7BF2($v1)
    ctx->pc = 0x2bdbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31730), (uint8_t)GPR_U32(ctx, 2));
label_2bdbfc:
    // 0x2bdbfc: 0xc0af158  jal         func_2BC560
    ctx->pc = 0x2BDBFCu;
    SET_GPR_U32(ctx, 31, 0x2BDC04u);
    ctx->pc = 0x2BC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC560u, 0x2BDBFCu, 0x2BDC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC04u;
label_2bdc04:
    // 0x2bdc04: 0xc0aeff6  jal         func_2BBFD8
    ctx->pc = 0x2BDC04u;
    SET_GPR_U32(ctx, 31, 0x2BDC0Cu);
    ctx->pc = 0x2BBFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBFD8u, 0x2BDC04u, 0x2BDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC0Cu;
label_2bdc0c:
    // 0x2bdc0c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2BDC0Cu;
    {
        const bool branch_taken_0x2bdc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC0Cu;
        // 0x2bdc10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc0c) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDC14u;
label_2bdc14:
    // 0x2bdc14: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2bdc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2bdc18: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x2bdc18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2bdc1c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2bdc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bdc20: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2bdc20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bdc24: 0xc0af422  jal         func_2BD088
    ctx->pc = 0x2BDC24u;
    SET_GPR_U32(ctx, 31, 0x2BDC2Cu);
    ctx->pc = 0x2BDC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC24u;
    // 0x2bdc28: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD088u, 0x2BDC24u, 0x2BDC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC2Cu;
label_2bdc2c:
    // 0x2bdc2c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2BDC2Cu;
    {
        const bool branch_taken_0x2bdc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC2Cu;
        // 0x2bdc30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc2c) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDC34u;
label_2bdc34:
    // 0x2bdc34: 0xc16a3ea  jal         func_5A8FA8
    ctx->pc = 0x2BDC34u;
    SET_GPR_U32(ctx, 31, 0x2BDC3Cu);
    ctx->pc = 0x2BDC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC34u;
    // 0x2bdc38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8FA8u, 0x2BDC34u, 0x2BDC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC3Cu;
label_2bdc3c:
    // 0x2bdc3c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2BDC3Cu;
    {
        const bool branch_taken_0x2bdc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC3Cu;
        // 0x2bdc40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc3c) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDC44u;
label_2bdc44:
    // 0x2bdc44: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2bdc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2bdc48: 0xc0af530  jal         func_2BD4C0
    ctx->pc = 0x2BDC48u;
    SET_GPR_U32(ctx, 31, 0x2BDC50u);
    ctx->pc = 0x2BDC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC48u;
    // 0x2bdc4c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD4C0u, 0x2BDC48u, 0x2BDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC50u;
label_2bdc50:
    // 0x2bdc50: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2BDC50u;
    {
        const bool branch_taken_0x2bdc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC50u;
        // 0x2bdc54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc50) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDC58u;
label_2bdc58:
    // 0x2bdc58: 0x95060004  lhu         $a2, 0x4($t0)
    ctx->pc = 0x2bdc58u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2bdc5c: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x2bdc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdc60: 0xc0af318  jal         func_2BCC60
    ctx->pc = 0x2BDC60u;
    SET_GPR_U32(ctx, 31, 0x2BDC68u);
    ctx->pc = 0x2BDC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC60u;
    // 0x2bdc64: 0x95050000  lhu         $a1, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BCC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BCC60u, 0x2BDC60u, 0x2BDC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC68u;
label_2bdc68:
    // 0x2bdc68: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BDC68u;
    {
        const bool branch_taken_0x2bdc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC68u;
        // 0x2bdc6c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc68) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDC70u;
label_2bdc70:
    // 0x2bdc70: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2bdc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2bdc74: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2bdc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2bdc78: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2bdc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bdc7c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2bdc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2bdc80: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2bdc80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2bdc84: 0xc0af600  jal         func_2BD800
    ctx->pc = 0x2BDC84u;
    SET_GPR_U32(ctx, 31, 0x2BDC8Cu);
    ctx->pc = 0x2BDC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC84u;
    // 0x2bdc88: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BD800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BD800u, 0x2BDC84u, 0x2BDC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC8Cu;
label_2bdc8c:
    // 0x2bdc8c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BDC8Cu;
    {
        const bool branch_taken_0x2bdc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC8Cu;
        // 0x2bdc90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc8c) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDC94u;
label_2bdc94:
    // 0x2bdc94: 0xc0af1e0  jal         func_2BC780
    ctx->pc = 0x2BDC94u;
    SET_GPR_U32(ctx, 31, 0x2BDC9Cu);
    ctx->pc = 0x2BDC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC94u;
    // 0x2bdc98: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC780u, 0x2BDC94u, 0x2BDC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDC9Cu;
label_2bdc9c:
    // 0x2bdc9c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2BDC9Cu;
    {
        const bool branch_taken_0x2bdc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC9Cu;
        // 0x2bdca0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc9c) {
            ctx->pc = 0x2BDCCCu;
            goto label_2bdccc;
        }
    }
    ctx->pc = 0x2BDCA4u;
label_2bdca4:
    // 0x2bdca4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2bdca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2bdca8: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x2bdca8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2bdcac: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2bdcacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bdcb0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2bdcb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bdcb4: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x2bdcb4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2bdcb8: 0xc0af256  jal         func_2BC958
    ctx->pc = 0x2BDCB8u;
    SET_GPR_U32(ctx, 31, 0x2BDCC0u);
    ctx->pc = 0x2BDCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDCB8u;
    // 0x2bdcbc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC958u, 0x2BDCB8u, 0x2BDCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDCC0u;
label_2bdcc0:
    // 0x2bdcc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BDCC0u;
    {
        const bool branch_taken_0x2bdcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDCC0u;
        // 0x2bdcc4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdcc0) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDCC8u;
label_2bdcc8:
    // 0x2bdcc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2bdcc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bdccc:
    // 0x2bdccc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2bdcccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2bdcd0:
    // 0x2bdcd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bdcd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bdcd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bdcd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bdcd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bdcd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDCDCu;
        // 0x2bdce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDCE4u;
    // 0x2bdce4: 0x0  nop
    ctx->pc = 0x2bdce4u;
    // NOP
}
