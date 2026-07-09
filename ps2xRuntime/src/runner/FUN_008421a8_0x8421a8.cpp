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

// Function: FUN_008421a8
// Address: 0x8421a8 - 0x8422d8
void FUN_008421a8_0x8421a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008421a8_0x8421a8");
#endif

    switch (ctx->pc) {
        case 0x8421c0u: goto label_8421c0;
        case 0x8421d0u: goto label_8421d0;
        case 0x842278u: goto label_842278;
        default: break;
    }

    ctx->pc = 0x8421a8u;

    // 0x8421a8: 0x28820022  slti        $v0, $a0, 0x22
    ctx->pc = 0x8421a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)34) ? 1 : 0);
    // 0x8421ac: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x8421ACu;
    {
        const bool branch_taken_0x8421ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8421B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8421ACu;
        // 0x8421b0: 0x2483ffff  addiu       $v1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8421ac) {
            ctx->pc = 0x84223Cu;
            goto label_84223c;
        }
    }
    ctx->pc = 0x8421B4u;
    // 0x8421b4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x8421b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8421b8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x8421b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8421bc: 0x2487ffdf  addiu       $a3, $a0, -0x21
    ctx->pc = 0x8421bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967263));
label_8421c0:
    // 0x8421c0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x8421c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x8421c4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x8421c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x8421c8: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x8421c8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x8421cc: 0x0  nop
    ctx->pc = 0x8421ccu;
    // NOP
label_8421d0:
    // 0x8421d0: 0x30c30008  andi        $v1, $a2, 0x8
    ctx->pc = 0x8421d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x8421d4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8421d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8421d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8421D8u;
    {
        const bool branch_taken_0x8421d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8421DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8421D8u;
        // 0x8421dc: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8421d8) {
            ctx->pc = 0x8421E8u;
            goto label_8421e8;
        }
    }
    ctx->pc = 0x8421E0u;
    // 0x8421e0: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x8421e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x8421e4: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x8421e4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_8421e8:
    // 0x8421e8: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x8421e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x8421ec: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x8421ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x8421f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8421f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8421f4: 0x14480009  bne         $v0, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8421F4u;
    {
        const bool branch_taken_0x8421f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x8421F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8421F4u;
        // 0x8421f8: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8421f4) {
            ctx->pc = 0x84221Cu;
            goto label_84221c;
        }
    }
    ctx->pc = 0x8421FCu;
    // 0x8421fc: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x8421fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842200: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842204: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842204u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x84220c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x84220cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842210: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842214: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842214u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842218: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842218u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_84221c:
    // 0x84221c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x84221cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842220: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842220u;
    {
        const bool branch_taken_0x842220 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x842224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842220u;
        // 0x842224: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842220) {
            ctx->pc = 0x8421D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8421d0;
        }
    }
    ctx->pc = 0x842228u;
    // 0x842228: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x842228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84222c: 0x28820022  slti        $v0, $a0, 0x22
    ctx->pc = 0x84222cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)34) ? 1 : 0);
    // 0x842230: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x842230u;
    {
        const bool branch_taken_0x842230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x842234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842230u;
        // 0x842234: 0x2487ffdf  addiu       $a3, $a0, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842230) {
            ctx->pc = 0x8421C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8421c0;
        }
    }
    ctx->pc = 0x842238u;
    // 0x842238: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x842238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_84223c:
    // 0x84223c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x84223cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x842240: 0x24424958  addiu       $v0, $v0, 0x4958
    ctx->pc = 0x842240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18776));
    // 0x842244: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x842244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x842248: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x842248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x84224c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x84224cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842250: 0x80840001  lb          $a0, 0x1($a0)
    ctx->pc = 0x842250u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x842254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842258: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x842258u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84225c: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x84225cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x842260: 0x1880001b  blez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x842260u;
    {
        const bool branch_taken_0x842260 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x842264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842260u;
        // 0x842264: 0x452804  sllv        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842260) {
            ctx->pc = 0x8422D0u;
            goto label_8422d0;
        }
    }
    ctx->pc = 0x842268u;
    // 0x842268: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x842268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84226c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x84226cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842270: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x842270u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842274: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842274u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_842278:
    // 0x842278: 0xe51824  and         $v1, $a3, $a1
    ctx->pc = 0x842278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x84227c: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x84227cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842280: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x842280u;
    {
        const bool branch_taken_0x842280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x842284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842280u;
        // 0x842284: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842280) {
            ctx->pc = 0x842290u;
            goto label_842290;
        }
    }
    ctx->pc = 0x842288u;
    // 0x842288: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x842288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x84228c: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x84228cu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_842290:
    // 0x842290: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x842294: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x842294u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x842298: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x84229c: 0x14480009  bne         $v0, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x84229Cu;
    {
        const bool branch_taken_0x84229c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x8422A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84229Cu;
        // 0x8422a0: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84229c) {
            ctx->pc = 0x8422C4u;
            goto label_8422c4;
        }
    }
    ctx->pc = 0x8422A4u;
    // 0x8422a4: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x8422a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x8422a8: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x8422a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x8422ac: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x8422acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x8422b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8422b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8422b4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x8422b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x8422b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8422b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8422bc: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x8422bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x8422c0: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x8422c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_8422c4:
    // 0x8422c4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x8422c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8422c8: 0x14c0ffeb  bnez        $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x8422C8u;
    {
        const bool branch_taken_0x8422c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x8422CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8422C8u;
        // 0x8422cc: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8422c8) {
            ctx->pc = 0x842278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842278;
        }
    }
    ctx->pc = 0x8422D0u;
label_8422d0:
    // 0x8422d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8422D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8422D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8422D8u;
}
