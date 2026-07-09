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

// Function: sub_007941C0
// Address: 0x7941c0 - 0x794330
void sub_007941C0_0x7941c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007941C0_0x7941c0");
#endif

    switch (ctx->pc) {
        case 0x7941f0u: goto label_7941f0;
        case 0x7942a0u: goto label_7942a0;
        default: break;
    }

    ctx->pc = 0x7941c0u;

    // 0x7941c0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7941c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7941c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7941c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7941c8: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x7941c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x7941cc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x7941ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7941d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7941d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7941d4: 0x8c470304  lw          $a3, 0x304($v0)
    ctx->pc = 0x7941d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x7941d8: 0x90e20062  lbu         $v0, 0x62($a3)
    ctx->pc = 0x7941d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 98)));
    // 0x7941dc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7941DCu;
    {
        const bool branch_taken_0x7941dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7941E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7941DCu;
        // 0x7941e0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7941dc) {
            ctx->pc = 0x79422Cu;
            goto label_79422c;
        }
    }
    ctx->pc = 0x7941E4u;
    // 0x7941e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7941e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7941e8: 0x24e40034  addiu       $a0, $a3, 0x34
    ctx->pc = 0x7941e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
    // 0x7941ec: 0x0  nop
    ctx->pc = 0x7941ecu;
    // NOP
label_7941f0:
    // 0x7941f0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7941f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7941f4: 0x94e20040  lhu         $v0, 0x40($a3)
    ctx->pc = 0x7941f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x7941f8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x7941f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7941fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7941fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x794200: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x794200u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x794204: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x794204u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x794208: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x794208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x79420c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x79420cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x794210: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x794210u;
    {
        const bool branch_taken_0x794210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794210u;
        // 0x794214: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794210) {
            ctx->pc = 0x794220u;
            goto label_794220;
        }
    }
    ctx->pc = 0x794218u;
    // 0x794218: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x794218u;
    {
        const bool branch_taken_0x794218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794218u;
        // 0x79421c: 0x2405fff3  addiu       $a1, $zero, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794218) {
            ctx->pc = 0x794324u;
            goto label_794324;
        }
    }
    ctx->pc = 0x794220u;
label_794220:
    // 0x794220: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x794220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x794224: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x794224u;
    {
        const bool branch_taken_0x794224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x794228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794224u;
        // 0x794228: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794224) {
            ctx->pc = 0x7941F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7941f0;
        }
    }
    ctx->pc = 0x79422Cu;
label_79422c:
    // 0x79422c: 0x94e20046  lhu         $v0, 0x46($a3)
    ctx->pc = 0x79422cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 70)));
    // 0x794230: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x794230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x794234: 0x8d440004  lw          $a0, 0x4($t2)
    ctx->pc = 0x794234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x794238: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x794238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x79423c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x79423cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x794240: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x794240u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x794244: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x794244u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x794248: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x794248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x79424c: 0x2442007c  addiu       $v0, $v0, 0x7C
    ctx->pc = 0x79424cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
    // 0x794250: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x794250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794254: 0xe24821  addu        $t1, $a3, $v0
    ctx->pc = 0x794254u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x794258: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x794258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x79425c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x79425cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x794260: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x794260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x794264: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x794264u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
    // 0x794268: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x794268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x79426c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x79426cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x794270: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x794270u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x794274: 0x217c0  sll         $v0, $v0, 31
    ctx->pc = 0x794274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 31));
    // 0x794278: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x794278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x79427c: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x79427cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
    // 0x794280: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x794280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x794284: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x794284u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x794288: 0x90e30062  lbu         $v1, 0x62($a3)
    ctx->pc = 0x794288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 98)));
    // 0x79428c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x79428Cu;
    {
        const bool branch_taken_0x79428c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x794290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79428Cu;
        // 0x794290: 0x25250008  addiu       $a1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79428c) {
            ctx->pc = 0x7942D0u;
            goto label_7942d0;
        }
    }
    ctx->pc = 0x794294u;
    // 0x794294: 0x24e30034  addiu       $v1, $a3, 0x34
    ctx->pc = 0x794294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
    // 0x794298: 0x2544000c  addiu       $a0, $t2, 0xC
    ctx->pc = 0x794298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
    // 0x79429c: 0x0  nop
    ctx->pc = 0x79429cu;
    // NOP
label_7942a0:
    // 0x7942a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7942a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7942a4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7942a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7942a8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7942a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7942ac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7942acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7942b0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7942b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7942b4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7942b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7942b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7942b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7942bc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x7942bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7942c0: 0x90e20062  lbu         $v0, 0x62($a3)
    ctx->pc = 0x7942c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 98)));
    // 0x7942c4: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x7942c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7942c8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7942C8u;
    {
        const bool branch_taken_0x7942c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7942CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7942C8u;
        // 0x7942cc: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7942c8) {
            ctx->pc = 0x7942A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7942a0;
        }
    }
    ctx->pc = 0x7942D0u;
label_7942d0:
    // 0x7942d0: 0x8d440004  lw          $a0, 0x4($t2)
    ctx->pc = 0x7942d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7942d4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x7942d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x7942d8: 0x8ce30048  lw          $v1, 0x48($a3)
    ctx->pc = 0x7942d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x7942dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7942dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7942e0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x7942e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7942e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7942e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7942e8: 0xace30048  sw          $v1, 0x48($a3)
    ctx->pc = 0x7942e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 3));
    // 0x7942ec: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x7942ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7942f0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x7942f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7942f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7942f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7942f8: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x7942f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x7942fc: 0x94e30046  lhu         $v1, 0x46($a3)
    ctx->pc = 0x7942fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 70)));
    // 0x794300: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x794300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x794304: 0xa4e30046  sh          $v1, 0x46($a3)
    ctx->pc = 0x794304u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x794308: 0x94e40046  lhu         $a0, 0x46($a3)
    ctx->pc = 0x794308u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 70)));
    // 0x79430c: 0x94e20040  lhu         $v0, 0x40($a3)
    ctx->pc = 0x79430cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x794310: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x794310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x794314: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x794314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x794318: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x794318u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79431c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79431Cu;
    {
        const bool branch_taken_0x79431c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79431c) {
            ctx->pc = 0x794320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79431Cu;
            // 0x794320: 0xa4e00046  sh          $zero, 0x46($a3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 7), 70), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x794324u;
            goto label_794324;
        }
    }
    ctx->pc = 0x794324u;
label_794324:
    // 0x794324: 0x3e00008  jr          $ra
    ctx->pc = 0x794324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794324u;
        // 0x794328: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79432Cu;
    // 0x79432c: 0x0  nop
    ctx->pc = 0x79432cu;
    // NOP
}
