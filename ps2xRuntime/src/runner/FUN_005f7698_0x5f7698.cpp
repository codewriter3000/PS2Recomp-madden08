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

// Function: FUN_005f7698
// Address: 0x5f7698 - 0x5f7968
void FUN_005f7698_0x5f7698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f7698_0x5f7698");
#endif

    switch (ctx->pc) {
        case 0x5f76c0u: goto label_5f76c0;
        case 0x5f78d8u: goto label_5f78d8;
        case 0x5f7904u: goto label_5f7904;
        case 0x5f790cu: goto label_5f790c;
        case 0x5f7924u: goto label_5f7924;
        default: break;
    }

    ctx->pc = 0x5f7698u;

    // 0x5f7698: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5f7698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5f769c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5f769cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5f76a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5f76a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f76a4: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5f76a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5f76a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f76a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f76ac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5f76acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5f76b0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f76b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f76b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5f76b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5f76b8: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5F76B8u;
    SET_GPR_U32(ctx, 31, 0x5F76C0u);
    ctx->pc = 0x5F76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F76B8u;
    // 0x5f76bc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5F76B8u, 0x5F76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F76C0u;
label_5f76c0:
    // 0x5f76c0: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x5f76c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f76c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f76c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f76c8: 0x93a30062  lbu         $v1, 0x62($sp)
    ctx->pc = 0x5f76c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x5f76cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f76ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f76d0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5f76d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5f76d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F76D4u;
    {
        const bool branch_taken_0x5f76d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F76D4u;
        // 0x5f76d8: 0xe6000044  swc1        $f0, 0x44($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f76d4) {
            ctx->pc = 0x5F76E8u;
            goto label_5f76e8;
        }
    }
    ctx->pc = 0x5F76DCu;
    // 0x5f76dc: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x5f76dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5f76e0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F76E0u;
    {
        const bool branch_taken_0x5f76e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f76e0) {
            ctx->pc = 0x5F76E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F76E0u;
            // 0x5f76e4: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F76F0u;
            goto label_5f76f0;
        }
    }
    ctx->pc = 0x5F76E8u;
label_5f76e8:
    // 0x5f76e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5f76e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f76ec: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x5f76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_5f76f0:
    // 0x5f76f0: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x5f76f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5f76f4: 0x10a2004d  beq         $a1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x5F76F4u;
    {
        const bool branch_taken_0x5f76f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F76F4u;
        // 0x5f76f8: 0x28a20053  slti        $v0, $a1, 0x53 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)83) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f76f4) {
            ctx->pc = 0x5F782Cu;
            goto label_5f782c;
        }
    }
    ctx->pc = 0x5F76FCu;
    // 0x5f76fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F76FCu;
    {
        const bool branch_taken_0x5f76fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F76FCu;
        // 0x5f7700: 0x24020076  addiu       $v0, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f76fc) {
            ctx->pc = 0x5F7714u;
            goto label_5f7714;
        }
    }
    ctx->pc = 0x5F7704u;
    // 0x5f7704: 0x10a00033  beqz        $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x5F7704u;
    {
        const bool branch_taken_0x5f7704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7704u;
        // 0x5f7708: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7704) {
            ctx->pc = 0x5F77D4u;
            goto label_5f77d4;
        }
    }
    ctx->pc = 0x5F770Cu;
    // 0x5f770c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x5F770Cu;
    {
        const bool branch_taken_0x5f770c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F770Cu;
        // 0x5f7710: 0x24a20007  addiu       $v0, $a1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f770c) {
            ctx->pc = 0x5F7894u;
            goto label_5f7894;
        }
    }
    ctx->pc = 0x5F7714u;
label_5f7714:
    // 0x5f7714: 0x14a2005e  bne         $a1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5F7714u;
    {
        const bool branch_taken_0x5f7714 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F7718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7714u;
        // 0x5f7718: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7714) {
            ctx->pc = 0x5F7890u;
            goto label_5f7890;
        }
    }
    ctx->pc = 0x5F771Cu;
    // 0x5f771c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x5f771cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x5f7720: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x5f7720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5f7724: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F7724u;
    {
        const bool branch_taken_0x5f7724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F7728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7724u;
        // 0x5f7728: 0x24020077  addiu       $v0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7724) {
            ctx->pc = 0x5F7774u;
            goto label_5f7774;
        }
    }
    ctx->pc = 0x5F772Cu;
    // 0x5f772c: 0x93a4005b  lbu         $a0, 0x5B($sp)
    ctx->pc = 0x5f772cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
    // 0x5f7730: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x5f7730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x5f7734: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x5F7734u;
    {
        const bool branch_taken_0x5f7734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F7738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7734u;
        // 0x5f7738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7734) {
            ctx->pc = 0x5F7834u;
            goto label_5f7834;
        }
    }
    ctx->pc = 0x5F773Cu;
    // 0x5f773c: 0x93a3005c  lbu         $v1, 0x5C($sp)
    ctx->pc = 0x5f773cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5f7740: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5f7740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5f7744: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x5F7744u;
    {
        const bool branch_taken_0x5f7744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F7748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7744u;
        // 0x5f7748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7744) {
            ctx->pc = 0x5F7834u;
            goto label_5f7834;
        }
    }
    ctx->pc = 0x5F774Cu;
    // 0x5f774c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5f774cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5f7750: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5F7750u;
    {
        const bool branch_taken_0x5f7750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F7754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7750u;
        // 0x5f7754: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7750) {
            ctx->pc = 0x5F7834u;
            goto label_5f7834;
        }
    }
    ctx->pc = 0x5F7758u;
    // 0x5f7758: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x5f7758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x5f775c: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5F775Cu;
    {
        const bool branch_taken_0x5f775c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F7760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F775Cu;
        // 0x5f7760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f775c) {
            ctx->pc = 0x5F7834u;
            goto label_5f7834;
        }
    }
    ctx->pc = 0x5F7764u;
    // 0x5f7764: 0x54c00059  bnel        $a2, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x5F7764u;
    {
        const bool branch_taken_0x5f7764 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7764) {
            ctx->pc = 0x5F7768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7764u;
            // 0x5f7768: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F776Cu;
    // 0x5f776c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5F776Cu;
    {
        const bool branch_taken_0x5f776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F776Cu;
        // 0x5f7770: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f776c) {
            ctx->pc = 0x5F787Cu;
            goto label_5f787c;
        }
    }
    ctx->pc = 0x5F7774u;
label_5f7774:
    // 0x5f7774: 0x54620056  bnel        $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x5F7774u;
    {
        const bool branch_taken_0x5f7774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f7774) {
            ctx->pc = 0x5F7778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7774u;
            // 0x5f7778: 0x9204003d  lbu         $a0, 0x3D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78D0u;
            goto label_5f78d0;
        }
    }
    ctx->pc = 0x5F777Cu;
    // 0x5f777c: 0x93a4005b  lbu         $a0, 0x5B($sp)
    ctx->pc = 0x5f777cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
    // 0x5f7780: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x5f7780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x5f7784: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x5F7784u;
    {
        const bool branch_taken_0x5f7784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7784) {
            ctx->pc = 0x5F7788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7784u;
            // 0x5f7788: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F778Cu;
    // 0x5f778c: 0x93a3005c  lbu         $v1, 0x5C($sp)
    ctx->pc = 0x5f778cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5f7790: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5f7790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5f7794: 0x5440004d  bnel        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x5F7794u;
    {
        const bool branch_taken_0x5f7794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7794) {
            ctx->pc = 0x5F7798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7794u;
            // 0x5f7798: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F779Cu;
    // 0x5f779c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5f779cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5f77a0: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x5F77A0u;
    {
        const bool branch_taken_0x5f77a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f77a0) {
            ctx->pc = 0x5F77A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F77A0u;
            // 0x5f77a4: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F77A8u;
    // 0x5f77a8: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x5f77a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x5f77ac: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x5F77ACu;
    {
        const bool branch_taken_0x5f77ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f77ac) {
            ctx->pc = 0x5F77B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F77ACu;
            // 0x5f77b0: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F77B4u;
    // 0x5f77b4: 0x54c00045  bnel        $a2, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x5F77B4u;
    {
        const bool branch_taken_0x5f77b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f77b4) {
            ctx->pc = 0x5F77B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F77B4u;
            // 0x5f77b8: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F77BCu;
    // 0x5f77bc: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x5f77bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5f77c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f77c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f77c4: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x5F77C4u;
    {
        const bool branch_taken_0x5f77c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f77c4) {
            ctx->pc = 0x5F77C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F77C4u;
            // 0x5f77c8: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F77CCu;
    // 0x5f77cc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x5F77CCu;
    {
        const bool branch_taken_0x5f77cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F77CCu;
        // 0x5f77d0: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f77cc) {
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F77D4u;
label_5f77d4:
    // 0x5f77d4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x5f77d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5f77d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f77d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f77dc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F77DCu;
    {
        const bool branch_taken_0x5f77dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F77DCu;
        // 0x5f77e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f77dc) {
            ctx->pc = 0x5F7834u;
            goto label_5f7834;
        }
    }
    ctx->pc = 0x5F77E4u;
    // 0x5f77e4: 0x93a4005b  lbu         $a0, 0x5B($sp)
    ctx->pc = 0x5f77e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
    // 0x5f77e8: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x5f77e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x5f77ec: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x5F77ECu;
    {
        const bool branch_taken_0x5f77ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f77ec) {
            ctx->pc = 0x5F77F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F77ECu;
            // 0x5f77f0: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F77F4u;
    // 0x5f77f4: 0x93a3005c  lbu         $v1, 0x5C($sp)
    ctx->pc = 0x5f77f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5f77f8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5f77f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5f77fc: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x5F77FCu;
    {
        const bool branch_taken_0x5f77fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f77fc) {
            ctx->pc = 0x5F7800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F77FCu;
            // 0x5f7800: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F7804u;
    // 0x5f7804: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5f7804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5f7808: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x5F7808u;
    {
        const bool branch_taken_0x5f7808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7808) {
            ctx->pc = 0x5F780Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7808u;
            // 0x5f780c: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F7810u;
    // 0x5f7810: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x5f7810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x5f7814: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x5F7814u;
    {
        const bool branch_taken_0x5f7814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7814) {
            ctx->pc = 0x5F7818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7814u;
            // 0x5f7818: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F781Cu;
    // 0x5f781c: 0x50c0002c  beql        $a2, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x5F781Cu;
    {
        const bool branch_taken_0x5f781c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f781c) {
            ctx->pc = 0x5F7820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F781Cu;
            // 0x5f7820: 0x9204003d  lbu         $a0, 0x3D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78D0u;
            goto label_5f78d0;
        }
    }
    ctx->pc = 0x5F7824u;
    // 0x5f7824: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x5F7824u;
    {
        const bool branch_taken_0x5f7824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7824u;
        // 0x5f7828: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7824) {
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F782Cu;
label_5f782c:
    // 0x5f782c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F782Cu;
    {
        const bool branch_taken_0x5f782c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F782Cu;
        // 0x5f7830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f782c) {
            ctx->pc = 0x5F7840u;
            goto label_5f7840;
        }
    }
    ctx->pc = 0x5F7834u;
label_5f7834:
    // 0x5f7834: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x5f7834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x5f7838: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5F7838u;
    {
        const bool branch_taken_0x5f7838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7838u;
        // 0x5f783c: 0xa202003d  sb          $v0, 0x3D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7838) {
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F7840u;
label_5f7840:
    // 0x5f7840: 0x93a4005b  lbu         $a0, 0x5B($sp)
    ctx->pc = 0x5f7840u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
    // 0x5f7844: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x5f7844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x5f7848: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x5F7848u;
    {
        const bool branch_taken_0x5f7848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7848) {
            ctx->pc = 0x5F784Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7848u;
            // 0x5f784c: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F7850u;
    // 0x5f7850: 0x93a3005c  lbu         $v1, 0x5C($sp)
    ctx->pc = 0x5f7850u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5f7854: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5f7854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5f7858: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x5F7858u;
    {
        const bool branch_taken_0x5f7858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7858) {
            ctx->pc = 0x5F785Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7858u;
            // 0x5f785c: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F7860u;
    // 0x5f7860: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5f7860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5f7864: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5F7864u;
    {
        const bool branch_taken_0x5f7864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7864) {
            ctx->pc = 0x5F7868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7864u;
            // 0x5f7868: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F786Cu;
    // 0x5f786c: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x5f786cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x5f7870: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F7870u;
    {
        const bool branch_taken_0x5f7870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7870) {
            ctx->pc = 0x5F7874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7870u;
            // 0x5f7874: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F7878u;
    // 0x5f7878: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x5f7878u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_5f787c:
    // 0x5f787c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f787cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f7880: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F7880u;
    {
        const bool branch_taken_0x5f7880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f7880) {
            ctx->pc = 0x5F7884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7880u;
            // 0x5f7884: 0x9204003d  lbu         $a0, 0x3D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78D0u;
            goto label_5f78d0;
        }
    }
    ctx->pc = 0x5F7888u;
    // 0x5f7888: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5F7888u;
    {
        const bool branch_taken_0x5f7888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7888u;
        // 0x5f788c: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7888) {
            ctx->pc = 0x5F78CCu;
            goto label_5f78cc;
        }
    }
    ctx->pc = 0x5F7890u;
label_5f7890:
    // 0x5f7890: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x5f7890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
label_5f7894:
    // 0x5f7894: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x5f7894u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5f7898: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5f7898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f789c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x5f789cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x5f78a0: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x5f78a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x5f78a4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x5f78a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5f78a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x5f78a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5f78ac: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x5f78acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5f78b0: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x5f78b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x5f78b4: 0x862004  sllv        $a0, $a2, $a0
    ctx->pc = 0x5f78b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 4) & 0x1F));
    // 0x5f78b8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5f78b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5f78bc: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F78BCu;
    {
        const bool branch_taken_0x5f78bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5f78bc) {
            ctx->pc = 0x5F78C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F78BCu;
            // 0x5f78c0: 0x9204003d  lbu         $a0, 0x3D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F78D0u;
            goto label_5f78d0;
        }
    }
    ctx->pc = 0x5F78C4u;
    // 0x5f78c4: 0xa206003d  sb          $a2, 0x3D($s0)
    ctx->pc = 0x5f78c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f78c8: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x5f78c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_5f78cc:
    // 0x5f78cc: 0x9204003d  lbu         $a0, 0x3D($s0)
    ctx->pc = 0x5f78ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
label_5f78d0:
    // 0x5f78d0: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5F78D0u;
    SET_GPR_U32(ctx, 31, 0x5F78D8u);
    ctx->pc = 0x5F78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F78D0u;
    // 0x5f78d4: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5F78D0u, 0x5F78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F78D8u;
label_5f78d8:
    // 0x5f78d8: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x5f78d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f78dc: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5f78dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5f78e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f78e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f78e4: 0x0  nop
    ctx->pc = 0x5f78e4u;
    // NOP
    // 0x5f78e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f78e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f78ec: 0x0  nop
    ctx->pc = 0x5f78ecu;
    // NOP
    // 0x5f78f0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F78F0u;
    {
        const bool branch_taken_0x5f78f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f78f0) {
            ctx->pc = 0x5F7904u;
            goto label_5f7904;
        }
    }
    ctx->pc = 0x5F78F8u;
    // 0x5f78f8: 0xa200003d  sb          $zero, 0x3D($s0)
    ctx->pc = 0x5f78f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f78fc: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5F78FCu;
    SET_GPR_U32(ctx, 31, 0x5F7904u);
    ctx->pc = 0x5F7900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F78FCu;
    // 0x5f7900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5F78FCu, 0x5F7904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7904u;
label_5f7904:
    // 0x5f7904: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F7904u;
    SET_GPR_U32(ctx, 31, 0x5F790Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F7904u, 0x5F790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F790Cu;
label_5f790c:
    // 0x5f790c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5f790cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f7910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f7914: 0x5622000f  bnel        $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5F7914u;
    {
        const bool branch_taken_0x5f7914 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f7914) {
            ctx->pc = 0x5F7918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7914u;
            // 0x5f7918: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7954u;
            goto label_5f7954;
        }
    }
    ctx->pc = 0x5F791Cu;
    // 0x5f791c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5F791Cu;
    SET_GPR_U32(ctx, 31, 0x5F7924u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5F791Cu, 0x5F7924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7924u;
label_5f7924:
    // 0x5f7924: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5F7924u;
    {
        const bool branch_taken_0x5f7924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7924) {
            ctx->pc = 0x5F7928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7924u;
            // 0x5f7928: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7954u;
            goto label_5f7954;
        }
    }
    ctx->pc = 0x5F792Cu;
    // 0x5f792c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x5f792cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5f7930: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5f7930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5f7934: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F7934u;
    {
        const bool branch_taken_0x5f7934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7934u;
        // 0x5f7938: 0x93a20062  lbu         $v0, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7934) {
            ctx->pc = 0x5F7944u;
            goto label_5f7944;
        }
    }
    ctx->pc = 0x5F793Cu;
    // 0x5f793c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5F793Cu;
    {
        const bool branch_taken_0x5f793c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F793Cu;
        // 0x5f7940: 0xa2110041  sb          $s1, 0x41($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f793c) {
            ctx->pc = 0x5F7950u;
            goto label_5f7950;
        }
    }
    ctx->pc = 0x5F7944u;
label_5f7944:
    // 0x5f7944: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5f7944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5f7948: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5F7948u;
    {
        const bool branch_taken_0x5f7948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7948) {
            ctx->pc = 0x5F794Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F7948u;
            // 0x5f794c: 0xa2110042  sb          $s1, 0x42($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F7950u;
            goto label_5f7950;
        }
    }
    ctx->pc = 0x5F7950u;
label_5f7950:
    // 0x5f7950: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5f7950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5f7954:
    // 0x5f7954: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5f7954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f7958: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5f7958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f795c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5f795cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f7960: 0x3e00008  jr          $ra
    ctx->pc = 0x5F7960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F7964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7960u;
        // 0x5f7964: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F7960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F7968u;
}
